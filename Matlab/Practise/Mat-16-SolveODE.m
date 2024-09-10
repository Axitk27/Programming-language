% Define parameters
%E  = 1; % You can change omega to any value
syms y(t) U(t) W E;

% Define the unit step function U(t)
U(t) = heaviside(t);

% Define the differential equation
Dy = diff(y, t)
D2y = diff(y, t, t)
ode = D2y + 2*W*E*Dy + W^2*y == W^2*U(t)

% Solve the differential equation with initial conditions y(0) = 0 and Dy(0) = 0
cond1 = y(0) == 0;
cond2 = subs(diff(y, t), t, 0) == 0;
conds = [cond1 cond2];

% Analytical solution
ySol(t) = dsolve(ode, conds);

% Simplify the result
ySol = simplify(ySol);

% Display the solution
disp('The analytical solution is:');
disp(ySol);
