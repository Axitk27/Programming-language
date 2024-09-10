% Matrix Defination
X = 10;
A = [1 2 3;4 5 6];
B = [1 2 3
    4 5 6];
C = [1 2 3];
D = [1;2;3];

%Other Function

%%
% ... will give you to write command in a next line also

E = [1 2 3 4 5 ...
10 101 101 0];

[a,b] = size(E) ;

size(A,D)

%% Vector

v = [1 ;2 ;3 ;4 ; 5;6 ;7 ;8 ;9];
size(v);

who a

%% Variable in matlab

double x;
char y;
sparse x y;
uint8 z;

size(z)

%% Certain function
x = 10;
iscell(x)
%certain function available to directky used incide the logic

%% certain function usage

data = rand(1,10);

%It will copy the array 5 times
x = repmat([4 2 1 0],1,5)

filter = logical(x)

%% Certain predefined value in Matlab

%ans - if you dont define any variable
%eps - it provide the tolerance to the value of the function
%realmax - largest floating number computer can handle
%realmin - returnthe smollest number computer can handle
%pi - 3.14
%inf - 1/0
%NaN - Not a number
%i,j = square(-1)
%% Variable

%who will list all the defined variable
%Who global - List the parameter but only the globally
%who a* - the parameter which start with the a;
% whos - gives the more detaild list
whos;
who;

% delete the variable 
% clear - the parameter in workspace
% clear name - that parameter only will get deleted;
% clear name1 name2 - delete teh variables name1, name2
% clear a* - delete the parameter which start with name a

%% Airithmatic operation

^ power
* multiplication
/ right devision
\left devision
+ addition 
- Substraction

%% time and date formate

% tic this command will start the timer 
% toc this command will stop teh timer and read the timer
% clock this will give me the row vector with representating the time
% cputime - it will return the cpu time when matlab was opened
% date - date in  a string formate
% calendar(1998,12) - will return the callender

%% Output formate

format long
x = 1.2227182781728172812781

%certain format available short,long, short e, long e, hex, + , -, 

%% Help command

help 

