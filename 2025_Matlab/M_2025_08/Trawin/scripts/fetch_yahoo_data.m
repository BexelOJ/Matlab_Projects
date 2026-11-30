function T = fetch_yahoo_data(symbols, startDate, endDate)
%FETCH_YAHOO_DATA Fetch historical stock data via Python yfinance
%   T = fetch_yahoo_data(symbols, startDate, endDate)
%
%   symbols   - cell array of ticker symbols (Yahoo format, e.g., {'TCS.NS','INFY.NS'})
%   startDate - datetime, start of period
%   endDate   - datetime, end of period
%
%   Output:
%   T - MATLAB table with Date, Symbol, Open, High, Low, Close, Volume

    % Ensure Python env is loaded
    pyenv('Version','C:\Python310\python.exe','ExecutionMode','InProcess','ForceRestart',true);

    import py.yfinance as yf
    import py.pandas as pd

    T = table();

    for i = 1:length(symbols)
        sym = symbols{i};

        % Fetch historical data
        pyData = yf.Ticker(sym).history(pyargs(...
            'start', char(startDate,'yyyy-MM-dd'), ...
            'end', char(endDate,'yyyy-MM-dd') ...
        ));

        % Convert pandas DataFrame to MATLAB table
        if ~isempty(pyData)
            records = py.pandas.DataFrame.to_dict(pyData, 'records');
            recordsCell = cell(records);
            for r = 1:length(recordsCell)
                S = struct(recordsCell{r});
                S.Date = datetime(char(S.Date), 'InputFormat','yyyy-MM-dd HH:mm:ss');
                S.Symbol = sym;  % Add symbol column
                T = [T; struct2table(S)];
            end
        end
    end

    % Keep only relevant columns
    cols = {'Date','Symbol','Open','High','Low','Close','Volume'};
    T = T(:, intersect(cols,T.Properties.VariableNames,'stable'));

end
