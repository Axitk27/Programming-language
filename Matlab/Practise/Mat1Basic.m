function [sum, diff, prod, div] = Mat1Basic(a,b)
    sum = a+b;
    diff = a-b;
    prod = a*b;
    div = a/b;
end
%% Create a 5x5 matrix of random integers between 1 and 100. Replace all elements greater than 50 with 0

function x = Mat1Basic2(x)
    for i=1:1:size(x)
        if(x.at(i)>50)
            x.at(i) = 0;
        end
    end
end
%% 