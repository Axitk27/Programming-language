%% Normal Graph

% Plot the results
figure;
plot(t, y(:,1), '-b')
xlabel('Time t');
ylabel('Value ');
title('Displacement of the Mass-Spring System');
grid on;
hold on;
plot(t, y(:,2), '-r')
legend('Displacement,x','Velocity,y');

%% Polar Graph
% Plot the results
figure;
plot(y(:,1), y(:,2), '-b')
xlabel('Position');
ylabel('Velocity ');
title('Displacement of the Mass-Spring System');
grid on;
hold on;
%% Calculation


w=1;

% Initial conditions
y0 = [-10; 0]; % Initial displacement and velocity

% Time span
tspan = [0 50];

% Solve the system using ode45
[t, y] = ode45(@(t, y) ode_system(t, y,w), tspan, y0);


function dydt = ode_system(t, y, w)
    dydt = zeros(2,1);
    dydt(1) = y(2);              % dy1/dt = y2
    dydt(2) = -w*w*y(1);  % dy2/dt = -w^2*x
end 


