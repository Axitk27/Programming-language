m = 1; % Mass of the pendulam
M = 5; % Mass of the Cart
L = 2; % Length of the pendulam
g = -10; % gravitational constant
d = 1;   % diameter of 

% pendulam position
s = -1; % s= -1 means down

A = [0 1 0 0;
    0 -d/m -m*g/M 0;
    0 0 0 1 ;
    0 -s*d/(M*L) -s*(m+M)*g/(M*L) 0];

B = [0; 1/M ; 0 ; s*1/(M*L)];


C = [1 0 0 0];  
D = zeros(1,1);
X0 = [1 ;0 ;0; 0];
sys = ss(A,B,C,D);

%% Placeement of Eigen value and LQR Control

Q = eye(4);
R = [1];
e = [-1 -2 -3 -4];
K1 = place(A,B,e);
K2 = lqr(sys,Q,R);


%% Placing the eigen value where i want
[V,D] = eigs(A);
[V,D] = eigs(A-B*K1);
[V,D] = eigs(A-B*K2);


%% Simulate system

A1 = [-1 1;0 0];
B1 = [0;1];
R1 = [10];
Q1 = [1 0;0 0];
C1 = [0 1];
D1 = [0];
sys1 = ss(A1,B1,C1,D1);

K_optimal = lqr(sys1,Q1,R1)

%% 

sys_cl = ss(A1-B1*K_optimal,B1,C1,D1);
t = 0:0.01:2;
r = zeros(1,length(t));
r(t<=1) = 1;
x0 = [-4 0]; % initial conditions
[~,~,x] = lsim(sys_cl,r,t,x0);

%% 

x1 = x(:,1);
x2 = x(:,2);
plot(t,x1,'r',t,x2,'b')
legend('Room temperature','Heater temperature')
title('Ex:1.2')
