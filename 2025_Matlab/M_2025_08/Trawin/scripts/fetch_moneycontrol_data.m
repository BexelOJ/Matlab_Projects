function T_all = fetch_moneycontrol_data(symbols, startDate, endDate)
%FETCH_MONEYCONTROL_DATA Fetch historical stock data from Moneycontrol
%
% Inputs:
%   symbols   - cell array of stock symbols (e.g., {'TCS','INFY'})
%   startDate - datetime, start date
%   endDate   - datetime, end date
%
% Output:
%   T_all - MATLAB table containing combined historical data

    T_all = table(); % initialize combined table

    % Loop over each symbol
    for s = 1:numel(symbols)
        symbol = symbols{s};

        % Moneycontrol requires sc_id, here we assume symbol == sc_id
        % You may need to map your symbols to actual Moneycontrol sc_id
        sc_id = symbol; 

        fdate = datestr(startDate,'dd-mm-yyyy');
        tdate = datestr(endDate,'dd-mm-yyyy');

        url = sprintf(['https://www.moneycontrol.com/stocks/histstock.php?', ...
                       'sc_id=%s&fdate=%s&tdate=%s&type=E'], sc_id, fdate, tdate);

        fprintf("Fetching data for %s...\n", symbol);

        try
            htmlContent = webread(url);
            tree = htmlTree(htmlContent);

            % Find the historical table
            tableNode = findElement(tree, "table.mctable1");
            if isempty(tableNode)
                warning("No data table found for %s.", symbol);
                continue;
            end

            % Extract rows
            rows = findElement(tableNode, "tr");
            data = {}; % store row data

            for i = 2:length(rows)  % skip header
                cols = findElement(rows(i), "td");
                rowData = extractHTMLText(cols);
                if length(rowData) == 6
                    % Append symbol as new column
                    rowData{end+1} = symbol;
                    data(end+1, :) = rowData; 
                end
            end

            if isempty(data)
                warning("No rows found for %s.", symbol);
                continue;
            end

            % Convert to table
            T = cell2table(data, 'VariableNames', {'Date','Open','High','Low','Close','Volume','Symbol'});

            % Convert numeric columns
            T.Open  = str2double(strrep(T.Open, ',',''));
            T.High  = str2double(strrep(T.High, ',',''));
            T.Low   = str2double(strrep(T.Low, ',',''));
            T.Close = str2double(strrep(T.Close, ',',''));
            T.Volume = str2double(strrep(T.Volume, ',',''));

            % Convert date
            T.Date = datetime(T.Date,'InputFormat','d-MMM-yyyy');

            % Append to combined table
            T_all = [T_all; T];

        catch ME
            warning("Error fetching data for %s: %s", symbol, ME.message);
            continue;
        end
    end

    fprintf("Data fetch complete. Total rows: %d\n", height(T_all));
end
