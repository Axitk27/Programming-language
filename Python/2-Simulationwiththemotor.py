import numpy as np
import matplotlib.pyplot as plt
from matplotlib.animation import FuncAnimation

# Simulation parameters
time = np.linspace(0, 10, 100)  # Time array from 0 to 10 seconds
dt = time[1] - time[0]  # Time step

# Vehicle parameters
motor_resistance = 1.0  # Ohms
motor_constant = 0.1    # Nm/A (Motor constant)
load_torque = 1.0       # Nm (Load torque)

# Direction inputs (1 for forward, -1 for backward, 0 for stop)
forward_input = np.zeros_like(time)
backward_input = np.zeros_like(time)
left_input = np.zeros_like(time)
right_input = np.zeros_like(time)

# Example direction changes
forward_input[10:40] = 1  # Move forward from t=1s to t=4s
backward_input[50:70] = 1  # Move backward from t=5s to t=7s
left_input[20:30] = 1      # Turn left from t=2s to t=3s
right_input[80:90] = 1     # Turn right from t=8s to t=9s

# Initialize motor currents and positions
current_motor1 = np.zeros_like(time)
current_motor2 = np.zeros_like(time)
current_motor3 = np.zeros_like(time)
current_motor4 = np.zeros_like(time)
x_pos = np.zeros_like(time)
y_pos = np.zeros_like(time)
angle = np.zeros_like(time)

# Simulation loop
for i in range(1, len(time)):
    # Calculate the net direction input
    forward_backward = forward_input[i] - backward_input[i]
    left_right = left_input[i] - right_input[i]
    
    # Calculate the motor torques
    torque_motor1 = motor_constant * (forward_backward + left_right)
    torque_motor2 = motor_constant * (forward_backward - left_right)
    torque_motor3 = motor_constant * (forward_backward - left_right)
    torque_motor4 = motor_constant * (forward_backward + left_right)
    
    # Calculate the currents (Ohm's law: V = IR, here V is proportional to torque)
    current_motor1[i] = torque_motor1 / motor_resistance
    current_motor2[i] = torque_motor2 / motor_resistance
    current_motor3[i] = torque_motor3 / motor_resistance
    current_motor4[i] = torque_motor4 / motor_resistance
    
    # Update the vehicle's position and angle
    velocity = forward_backward * motor_constant  # Simplified velocity calculation
    x_pos[i] = x_pos[i-1] + velocity * np.cos(angle[i-1]) * dt
    y_pos[i] = y_pos[i-1] + velocity * np.sin(angle[i-1]) * dt
    angle[i] = angle[i-1] + left_right * motor_constant * dt

# Set up the figure and axis
fig, ax = plt.subplots()
ax.set_xlim(-10, 10)
ax.set_ylim(-10, 10)
ax.set_aspect('equal', 'box')

# Initialize the vehicle's plot elements
vehicle_body, = ax.plot([], [], 'b-', lw=2)
vehicle_wheels = [ax.plot([], [], 'k-', lw=2)[0] for _ in range(4)]

# Update function for animation
def update(frame):
    # Update vehicle body position and angle
    vehicle_body.set_data([x_pos[frame], x_pos[frame] + 1*np.cos(angle[frame])],
                          [y_pos[frame], y_pos[frame] + 1*np.sin(angle[frame])])

    # Update vehicle wheels position
    wheel_offset = 0.2
    for i, wheel in enumerate(vehicle_wheels):
        wheel.set_data([x_pos[frame] + (i // 2 * 2 - 1) * wheel_offset * np.sin(angle[frame] + np.pi/2),
                        x_pos[frame] + (i // 2 * 2 - 1) * (wheel_offset + 0.3) * np.sin(angle[frame] + np.pi/2)],
                       [y_pos[frame] + (i % 2 * 2 - 1) * wheel_offset * np.cos(angle[frame] + np.pi/2),
                        y_pos[frame] + (i % 2 * 2 - 1) * (wheel_offset + 0.3) * np.cos(angle[frame] + np.pi/2)])

    return vehicle_body, *vehicle_wheels

# Create animation
ani = FuncAnimation(fig, update, frames=len(time), interval=100, blit=True)

plt.xlabel('X Position')
plt.ylabel('Y Position')
plt.title('Vehicle Movement Animation')
plt.grid(True)
plt.show()
