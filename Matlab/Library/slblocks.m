%% 
set_param(gcs,'EnableLBRepository','on');
%%

function blkStruct = slblocks
% This function specifies that the library 'mylib'
% should appear in the Library Browser with the 
% name 'My Library'

    Browser.Library = 'Drive';
    % 'mylib' is the name of the library

    Browser.Name = 'Library';
    % 'My Library' is the library name that appea   rs
    % in the Library Browser

    blkStruct.Browser = Browser;
end