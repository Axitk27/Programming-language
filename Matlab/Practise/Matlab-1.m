
m = 1 ; %mass
c = 0.2; %damping
t_final = 30; % Simulation time


A = [0,1;0,-c/m];
B = [0;1/m];
Q = [0.1,0;0,10];
R = [1];
X0 = [pi;-2];

[K,S,E] = lqr(A,B,Q,R);

simulation = sim('LQRControl')

t = simulation.X_out.time;
x1 = simulation.X_out.signals.values(:,1);
x2 = simulation.X_out.signals.values(:,2);
u1 = simulation.X_out.signals.values(:,1);

figure
subplot(3,1,1);
plot(t,x1,'LineWidth',3);
grid on;
legend("x_1");

subplot(3,1,2);
plot(t,x2,'LineWidth',3);
grid on;
legend("x_2");

subplot(3,1,3);
plot(t,u1,'LineWidth',3);
grid on;
legend("u_1");