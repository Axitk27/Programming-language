% System parameters (unknown to the controller)
a = 2;
b = 3;

% Reference model parameters
am = -1;
bm = 1;

% Adaptive gains
gamma_a = 0.1;
gamma_b = 0.1;


hat_a = 1;
hat_b = 1;
%% 

% Simulation parameters
dt = 0.01;
T = 30;
t = 0:dt:T;

% System parameters (unknown to the controller)
a = 2;
b = 3;

% Reference model parameters
am = -1;
bm = 1;

% Adaptive gains
gamma_a = 0.1;
gamma_b = 0.1;

% Initial conditions
x = 0;
xm = 0;
hat_a = 1;
hat_b = 1;

% Arrays to store the results
x_array = zeros(length(t), 1);
xm_array = zeros(length(t), 1);
hat_a_array = zeros(length(t), 1);
hat_b_array = zeros(length(t), 1);
u_array = zeros(length(t), 1);
e_array = zeros(length(t), 1);

% Simulation loop
for k = 1:length(t)
    % Reference input
    r = 1;
    
    % Reference model
    dxm = am * xm + bm * r;
    xm = xm + dxm * dt;
    
    % Control law
    u = (am * xm - hat_a * x + bm * r) / hat_b;
    
    % System output
    dx = a * x + b * u;
    x = x + dx * dt;
    
    % Error
    e = x - xm;
    
    % Adaptive laws
    dhat_a = -gamma_a * e * x;
    dhat_b = gamma_b * e * u;
    hat_a = hat_a + dhat_a * dt;
    hat_b = hat_b + dhat_b * dt;
    
    % Store results
    x_array(k) = x;
    xm_array(k) = xm;
    hat_a_array(k) = hat_a;
    hat_b_array(k) = hat_b;
    u_array(k) = u;
    e_array(k) = e;
end

% Plot results
figure;

subplot(4, 1, 1);
plot(t, x_array, 'b', t, xm_array, 'r--');
xlabel('Time (s)');
ylabel('Output');
legend('System Output x(t)', 'Reference Model x_m(t)');
title('System Output vs Reference Model Output');

subplot(4, 1, 2);
plot(t, hat_a_array, 'g');
xlabel('Time (s)');
ylabel('\hat{a}');
legend('Estimated a');
title('Estimated Parameter \hat{a}');

subplot(4, 1, 3);
plot(t, hat_b_array, 'm');
xlabel('Time (s)');
ylabel('\hat{b}');
legend('Estimated b');
title('Estimated Parameter \hat{b}');

subplot(4, 1, 4);
plot(t, u_array, 'k');
xlabel('Time (s)');
ylabel('u(t)');
legend('Control Input u(t)');
title('Control Input u(t)');

subplot(4, 1, 4);
plot(t, e_array);
xlabel('Time (s)');
ylabel('e(t)');
legend('error e(t)');
title('error e(t)');


sgtitle('Adaptive Control of First-Order System');
%% 

sys = tf([1 2],[1 1 1])

