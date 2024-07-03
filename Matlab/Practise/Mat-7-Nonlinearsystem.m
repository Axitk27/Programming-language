
    % Define the time span for the simulation
    tspan = [0 10]; % Adjust as needed

    % Define the initial conditions for x and y
    x0 = 1; % Example initial condition for x
    y0 = 1; % Example initial condition for y

    % Define the differential equations
    ode1 = @(t, x) control_system_x(t, x, y0);
    ode2 = @(t, y) control_system_y(t, y, x0);
    ode3 = @(t,x) control_system_y(t, x, x0);
    % Solve the ODEs using ode45
    [t1, x] = ode45(ode1, tspan, x0);
    [t2, y] = ode45(ode2, tspan, y0);
    [t3, x] = ode45(ode3, tspan, x0);

    % Plot the phase plane portrait
    figure;
    plot(x, t3);
    xlabel('x(t)');
    ylabel('y(t)');
    title('Phase Plane Portrait');
    axis equal; % Set equal aspect ratio
    grid on; % Add grid
    legend('Trajectory');

function dxdt = control_system_x(t, x, y0)
    % Define the differential equation for x
    dxdt = x;
end

function dydt = control_system_y(t, y, x0)
    % Define the differential equation for y
    dydt = x0;
end
