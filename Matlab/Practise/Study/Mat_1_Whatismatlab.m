x = linspace(0,6);
y = sin(2*x);
y1 = sin(x);

plot(x,y,'Color','g');
hold on;
plot(x,y1,'Color','r');
%% Phase plot

t = linspace(0,10);
x = sin(t) + cos(t);
y = exp(-t);

plot(x,y);

%% Linear System and Solution

A = [3 1 1;1 2 4;-1 4 5];
b = [3.6;2.1;-1.4];

x = A\b;
[V D] = eig(A);
E = eigs(A);