% Define the time span for the simulation
    tspan = [0 10]; % Adjust as needed

    % Define the initial condition for v
    v0 = 0; % Adjust as needed

    % Define the control input function u(t)
    u = @(t) control_input(t);

    % Define the differential equation as an anonymous function
    ode = @(t, v) control_system(t, v, u);

    % Solve the ODE using ode45
    [t, v] = ode45(ode, tspan, v0);

    % Plot the results
    figure;
    plot(t, v);
    xlabel('Time (s)');
    ylabel('v(t)');
    title('Simulation of the Control System dv/dt + |v|v = u');
    grid on;

function dvdt = control_system(t, v, u)
    % Differential equation dv/dt + |v|v = u
    dvdt = u(t) - abs(v) * v;
end

function u = control_input(t)
    % Control input function u(t)
    if t <= 5
        u = 50;
    else
        u = 0;
    end
end
