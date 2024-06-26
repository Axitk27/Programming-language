%% Eigen value solution

A = [0,1;-2,-3];
[V,D] = eig(A)
syms v1 v2 v3;
I = eye(3);
z = inv(A)
%% Differential equecation solution
% Define the symbolic variables and function
syms y(x)

% Define the differential equation
Dy = diff(y, x)
D2y = diff(y, x, 2)
eqn = D2y + 3*Dy + 2*y == 1;

% Solve the differential equation
sol = dsolve(eqn);

% Display the solution
disp('The solution of the differential equation is: ')
disp(sol)
