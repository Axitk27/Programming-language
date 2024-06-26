import numpy as np
import matplotlib.pyplot as plt

# Simulation parameters
time = np.linspace(0, 10, 1000)  # Time array from 0 to 10 seconds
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
forward_input[100:400] = 1  # Move forward from t=1s to t=4s
backward_input[500:700] = 1  # Move backward from t=5s to t=7s
left_input[200:300] = 1      # Turn left from t=2s to t=3s
right_input[800:900] = 1     # Turn right from t=8s to t=9s

# Initialize motor currents
current_motor1 = np.zeros_like(time)
current_motor2 = np.zeros_like(time)
current_motor3 = np.zeros_like(time)
current_motor4 = np.zeros_like(time)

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

# Plotting the results
plt.figure(figsize=(12, 8))

plt.subplot(4, 1, 1)
plt.plot(time, current_motor1, label='Motor 1 Current')
plt.xlabel('Time (s)')
plt.ylabel('Current (A)')
plt.title('Motor 1 Current')
plt.grid(True)
plt.legend()

plt.subplot(4, 1, 2)
plt.plot(time, current_motor2, label='Motor 2 Current')
plt.xlabel('Time (s)')
plt.ylabel('Current (A)')
plt.title('Motor 2 Current')
plt.grid(True)
plt.legend()

plt.subplot(4, 1, 3)
plt.plot(time, current_motor3, label='Motor 3 Current')
plt.xlabel('Time (s)')
plt.ylabel('Current (A)')
plt.title('Motor 3 Current')
plt.grid(True)
plt.legend()

plt.subplot(4, 1, 4)
plt.plot(time, current_motor4, label='Motor 4 Current')
plt.xlabel('Time (s)')
plt.ylabel('Current (A)')
plt.title('Motor 4 Current')
plt.grid(True)
plt.legend()

plt.tight_layout()
plt.show()
