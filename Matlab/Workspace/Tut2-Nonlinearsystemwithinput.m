% Define the time span for the simulation
    tspan = [0 10]; % Adjust as needed

    % Define the initial condition for v
    x0 = 10; % Adjust as needed

    % Define the differential equation as an anonymous function
    ode = @(t, x) control_system(t, x);

    % Solve the ODE using ode45
    [t, x] = ode45(ode, tspan, x0);

    % Plot the results
    figure;
    plot(t, x);
    xlabel('Time (s)');
    ylabel('v(t)');
    title('Simulation of the Control System dv/dt + |v|v = u');
    grid on;
    hold on;

function dxdt = control_system(t, x)
    dxdt =  -x ;
end
