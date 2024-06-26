clc;
clear;
close all;
%% 

% Define the time span
tspan = [0 5];

% Define the grid of initial conditions
[x0, y0] = meshgrid(-5:1:5, -5:1:5);

% Hold the plot
hold on;

% Loop over each initial condition
for i = 1:numel(x0)
    % Initial condition for this loop iteration
    init_cond = [x0(i); y0(i)];
    
    % Solve the ODE
    [t, y] = ode45(@(t, y) mySystem(t, y), tspan, init_cond);
    
    % Plot the trajectory
    plot(y(:,1), y(:,2));
    
    % Plot the initial condition
    plot(init_cond(1), init_cond(2), 'ro'); % Red dot at the initial condition
end

% Set axis properties
axis equal;
xlabel('x');
ylabel('y');
title('Phase Portrait');
hold off;

function dydt = mySystem(~, y)
    dydt = zeros(2,1);
    dydt(1) = y(1);
    
    % Define control input based on y(2)
    if y(2) > 0
        u = -5;
    else
        u = 5;
    end
    
    dydt(2) = u;
end
