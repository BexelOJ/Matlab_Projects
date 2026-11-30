function T = fetch_nse_bhavcopy(tradeDate, symbols, outDir)
%FETCH_NSE_BHAVCOPY  Download and filter NSE Bhavcopy for given date & symbols.
%
%   T = fetch_nse_bhavcopy(tradeDate, symbols, outDir)
%
%   tradeDate : datetime (e.g., datetime(2025,8,27))
%   symbols   : cell array of stock symbols, e.g. {"TCS","INFY","RELIANCE"}
%   outDir    : folder to save raw bhavcopy CSV
%
%   Returns table filtered for requested symbols.
%

if nargin < 3, outDir = pwd; end

options = weboptions("UserAgent","Mozilla/5.0","Timeout",30);

while true
    % Format date for NSE URL
    dateStr = datestr(tradeDate, 'ddmmyy'); % e.g. 270825
    yyyy    = year(tradeDate);
    mm      = upper(datestr(tradeDate,'mmm')); % e.g. AUG
    
    % NSE bhavcopy archive URL (Equity)
    url = sprintf("https://archives.nseindia.com/content/historical/EQUITIES/%d/%s/cm%sbhav.csv.zip", ...
                   yyyy, mm, dateStr);
    
    zipFile = fullfile(outDir, "bhavcopy_" + datestr(tradeDate,'yyyymmdd') + ".zip");
    csvDir  = fullfile(outDir, "bhavcopy_" + datestr(tradeDate,'yyyymmdd'));

    try
        % Download bhavcopy zip
        fprintf("Trying NSE bhavcopy for %s...\n", datestr(tradeDate));
        websave(zipFile, url, options);

        % Unzip
        unzip(zipFile, csvDir);

        % Find CSV inside
        files = dir(fullfile(csvDir, '*.csv'));
        if isempty(files)
            error("No CSV found in downloaded zip.");
        end
        bhavFile = fullfile(csvDir, files(1).name);

        % Load bhavcopy
        rawT = readtable(bhavFile);

        % Filter by required symbols
        mask = ismember(rawT.SYMBOL, upper(symbols));
        T = rawT(mask, :);

        fprintf("✅ Bhavcopy fetched for %s\n", datestr(tradeDate));
        return; % success, exit loop

    catch ME
        fprintf("⚠️  Failed for %s: %s\n", datestr(tradeDate), ME.message);
        % Step back 1 day
        tradeDate = tradeDate - 1;
    end
end

end
