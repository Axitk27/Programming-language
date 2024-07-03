% Initialize simulation parameters
dt = 0.1;  % Time step
t_end = 20;  % End time
time = 0:dt:t_end;

% Initialize car state [x, y, theta]
car_state = [0; 0; 0];  % Initial position (x, y) and orientation (theta)

% Initialize wheel speeds (these values will change based on the desired movement)
% Speed format: [front_left, front_right, rear_left, rear_right]
wheel_speeds = zeros(4, length(time));

% Define the movement commands over time
for i = 1:length(time)
    if time(i) < 5
        % Move forward
        wheel_speeds(:, i) = [0.1; 2; 0.1; 2];
    elseif time(i) < 10
        % Move sideways (right)
        wheel_speeds(:, i) = [-1; 1; 1; -1];
    elseif time(i) < 15
        % Move at an angle (45 degrees forward right)
        wheel_speeds(:, i) = [1; 0.5; 1; 0.5];
    else
        % Stop
        wheel_speeds(:, i) = [0; 0; 0; 0];
    end
end

% Simulation loop
car_trajectory = zeros(3, length(time));
for i = 1:length(time)
    car_state = update_car_state(car_state, wheel_speeds(:, i), dt);
    car_trajectory(:, i) = car_state;
end

% Plot the results
figure;
plot(car_trajectory(1, :), car_trajectory(2, :), 'b', 'LineWidth', 2);
xlabel('X Position (m)');
ylabel('Y Position (m)');
title('Car Trajectory');
grid on;
axis equal;

% Function to update car state based on wheel speeds
function new_state = update_car_state(state, wheel_speeds, dt)
    % Wheel base parameters
    wheel_radius = 0.05;  % Radius of the wheel
    L = 0.2;  % Distance between front and rear axles
    W = 0.15;  % Distance between left and right wheels
    
    % Calculate the linear and angular velocities
    v_x = wheel_radius / 4 * (wheel_speeds(1) + wheel_speeds(2) + wheel_speeds(3) + wheel_speeds(4));
    v_y = wheel_radius / 4 * (-wheel_speeds(1) + wheel_speeds(2) + wheel_speeds(3) - wheel_speeds(4));
    omega = wheel_radius / (4 * (L + W)) * (-wheel_speeds(1) + wheel_speeds(2) - wheel_speeds(3) + wheel_speeds(4));
    
    % Update the state
    new_state = state + dt * [v_x * cos(state(3)) - v_y * sin(state(3));
                              v_x * sin(state(3)) + v_y * cos(state(3));
                              omega];
end