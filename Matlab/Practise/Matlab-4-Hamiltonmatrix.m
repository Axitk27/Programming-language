A = [-1 0; 0 -1];
B = [1;1];
C = [1 0];
Q = [1 0 ; 0 1];
R = [4/3];
N = 0;

H = [0 0 -2 -1; 0 2 0 0 ; -2 1 0 1 ; 0 0 0 2];
F = [1 0; 0 1;(2*sqrt(10)-1)/12 (2*sqrt(10)-7)/12; (2*sqrt(10)-7)/12 (2*sqrt(10)-1)/12];

[v,D] = eig(H)
%% 

syms a b c d;
C = 0.2 ;
m = 1;
A = [0, 1; 0, -C/m];
B = [0; 1/m];
Q = [1, 0; 0, 0.5];
R = [100];
S = [a b;c d];
X0 = 30;
% Riccati equation
Rec_Eqn = transpose(A)*S + S*A - S*B*inv(R)*transpose(B)*S + Q;

% Solve the system of equations
eqns = [Rec_Eqn(1,1) == 0, Rec_Eqn(1,2) == 0, Rec_Eqn(2,1) == 0, Rec_Eqn(2,2) == 0];
vars = [a, b, c, d];
sol = solve(eqns, vars);

% Extract solutions
S_sol = double([sol.a, sol.b; sol.c, sol.d]);
s1 = S_sol(11:12,1:2)

