%if loop

x = 10;

if x == 10
    disp("x is 10")
end
%% if and else loop

if x == 5 
    disp("x is 5")
else
    disp("x is not 5")
end

%% nested if

if x == 5
    disp("x is 5")
elseif x == 10
        disp("x is "+ x)
else
    disp("x is character")
end

%% For loop

for x = 1:2:20
    disp(x)
end

%% while loop

while(x<50)
    disp(x)
    x = x+1;
end
%% 

x = [1 2 3  4];
y = 0;
   for i = 1:length(x)
       y = y + x(1,i);
   end
   disp("y is " + y)
[m,n] = size(x);
