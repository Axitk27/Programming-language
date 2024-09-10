A = [0 1000 ; -10 -50];
B = [ 0 ; 10];
Q = [0 0; 0 1];
X0 = [1;1];
R = [0.01];
H = zeros(2);

%% Stabilizable and Discoverable

C = rank([B A*B]);
D = rank([Q' A'*Q']);

%% Use the Riccardi equecation and solve P

[K P ~] = lqr(A,B,Q,R);
p1 = P(1,1);
p2 = P(1,2);
p3 = P(2,1);
%% 
syms a b c d;
p1 =[a b; b d];

solution = transpose(A)*p1 + p1*A -p1*B*inv(R)*transpose(B)*p1 + Q == 0
s = solve(solution,[a,b,d]);
a = double(s.a)
b = double(s.b)
d = double(s.d)
%% Find the Control Law

t = [0 10];
u = @(t,x)(-inv(R)*B'*P*x);

Sys = @(t,x)(A*x + B*u(t,x));   
[t,x] = ode45(Sys,t,X0);
plot(t, x(:,1), 'r'); % Plot x1 in red
hold on
plot(t, x(:,2), 'g'); % Plot x1 in red
legend("x","xdot")
%% Plot the graph

clf
hold on
yline(p1,'r')
yline(p2,'g')
yline(p3,'k')
legend('p_1','p_2','p_3')
xlim([0 15])
ylim([0 3.5])

%% Plot the Component of X

figure
hold on
plot(t, x1, 'r'); % Plot x1 in red
plot(t, x2, 'g'); % Plot x2 in green
plot(t, u_d, 'b'); % Plot u in blue
legend('x1', 'x2', 'u')
hold off
%% 
A1 = [0 0.5 ; 0.5 0];
B1 = [ 0 ; 1];
%C = rank([B1 A1*B1])
t = [0 15];
K = place(A1,B1,[-1 -2]);
Sys2 = @(t,x)(A1*x - B1*K*x);
[t, x] = ode45(Sys2,t,X0)
x3 = x(:,1);
x4 = x(:,2);

figure
hold on
plot(t, x3, 'r'); % Plot x1 in red
plot(t, x4, 'g'); % Plot x2 in green
legend('x3', 'x4')
hold off

%% 
syms t1;
M = [A -B*inv(R)*B' ; -Q -A'];

exp_m = expm(M*(15-t1));

N1 = exp_m(1:2,1:2)
N2 = exp_m(1:2,3:4)
N3 = exp_m(3:4,1:2)
N4 = exp_m(3:4,3:4)

p_e = simplify(inv(N4-H*N2)*(H*N1-N3));

K2 = -inv(R)*B'*p_e

%% Calculate the value of p1,p2 and p3
p1_te = [];
p2_te = [];
p3_te = [];

for t1 = t' 
    p1_e = -(3*exp(3*t1) + 3*exp(t1 + 30) - 3*exp(45) - 3*exp(2*t1 + 15))/(exp(3*t1) + 3*exp(t1 + 30) + exp(45) + 3*exp(2*t1 + 15));
    p1_te = vertcat(p1_te,p1_e);

    p2_e =  (3*exp(2*t1) - 6*exp(t1 + 15) + 3*exp(30))/(2*(exp(2*t1) + 2*exp(t1 + 15) + exp(30)));
    p2_te = vertcat(p2_te,p2_e);

    p3_e =  (3*exp(15) - 3*exp(t1))/(2*(exp(15) + exp(t1)));
    p3_te = vertcat(p3_te,p3_e);

end

%% Find the gain again

K_e = [p2_te p3_te];
k1_e = K_e(:,1);
k2_e = K_e(:,2);
u_e = k1_e.*x1 + k2_e.*x2;


Sys = @(t,x)(A*x + B*u(t,x));
[t,x] = ode45(Sys,t,X0)
u_d = K(:,1)*x1 + K(:,2)*x2
x1 = x(:,1);
x2 = x(:,2);

%% Plot the graph

clf
hold on
plot(t,p1_te,'r',t,p2_te,'g',t,p3_te,'k')
legend('p_1','p_2','p_3')
xlim([0 15])
ylim([0 3.5])
%% Plot the Component of X

figure
hold on
plot(t, x1, 'r'); % Plot x1 in red
plot(t, x2, 'g'); % Plot x2 in green
plot(t, u_e, 'b'); % Plot u in blue
legend('x1', 'x2', 'u_e')
hold off