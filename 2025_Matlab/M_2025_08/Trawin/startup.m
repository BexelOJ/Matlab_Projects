function startup()
    % Get project root
    proj = currentProject;
    rootDir = proj.RootFolder;

    % Add important folders to path
    addpath(fullfile(rootDir, "scripts"));
    addpath(fullfile(rootDir, "models"));

    % Create timestamped results folder
    timestamp = datestr(now, "yyyy-mm-dd_HHMMSS");
    resultsDir = fullfile(rootDir, "results", timestamp);
    if ~exist(resultsDir, 'dir')
        mkdir(resultsDir);
    end

    % Set it as default output folder
    cd(resultsDir);

    % Log session info
    infoFile = fullfile(resultsDir, "session_info.txt");
    fid = fopen(infoFile, "w");
    fprintf(fid, "Project Trawin - Session Info\n");
    fprintf(fid, "=============================\n");
    fprintf(fid, "Date/Time: %s\n", datestr(now));
    fprintf(fid, "User: %s\n", getenv("USERNAME"));  % Windows user
    fprintf(fid, "MATLAB Version: %s\n", version);
    fprintf(fid, "Project Root: %s\n", rootDir);
    fclose(fid);

    fprintf('Project Trawin initialized. Results go to:\n%s\n', resultsDir);
    fprintf('Session info saved to:\n%s\n', infoFile);
end
