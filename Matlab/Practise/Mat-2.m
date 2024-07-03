syms a b c d;
C = 0.2 ;
m = 1;
A = [0, 1; 0, -C/m];
B = [0; 1/m];
Q = [0.1, 0; 0, 10];
R = [1];
X0 = 0;
S = [a, b; c, d];

% Riccati equation
Rec_Eqn = transpose(A)*S + S*A - S*B*inv(R)*transpose(B)*S + Q;

% Solve the system of equations
eqns = [Rec_Eqn(1,1) == 0, Rec_Eqn(1,2) == 0, Rec_Eqn(2,1) == 0, Rec_Eqn(2,2) == 0];
vars = [a, b, c, d];
sol = solve(eqns, vars);

% Extract solutions
S_sol = double([sol.a, sol.b; sol.c, sol.d]);

S1 = S_sol(1:2,1:2);
S2 = S_sol(3:4,1:2);
S3 = S_sol(5:6,1:2);
S4 = S_sol(7:8,1:2);
S5 = S_sol(9:10,1:2);
S6 = S_sol(11:12,1:2);

K1 = inv(R)*transpose(B)*S1;
K2 = inv(R)*transpose(B)*S2;
K3 = inv(R)*transpose(B)*S3;
K4 = inv(R)*transpose(B)*S4;
K5 = inv(R)*transpose(B)*S5;
K6 = inv(R)*transpose(B)*S6;


[K,S,E] = lqr(A,B,Q,R)