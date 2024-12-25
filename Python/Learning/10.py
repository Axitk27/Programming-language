# Generating 1000 random data points in two dimensions
import numpy as np
import matplotlib.pyplot as plt

np.random.seed(42)  # For reproducibility
X_random = np.array([[10],[20],[30],[15],[25],[30]])
y_random = np.array([[100],[200],[300],[400],[500],[600]])

X = np.hstack([X_random, y_random]) #this will create a matrix by combining two stack of the data
# plt.scatter(X_random,y_random,color='green', label='Value')
plt.xlabel('Age of the person')
plt.ylabel('Income of the Person')
plt.legend()
plt.title('Age of Person Versis Income of the Person')
############################################################################################################
#Here I have created some random output based on some event 
Y = np.matrix([[0],[1],[0],[1],[1],[1]])
Y_array = np.asarray(Y)

B = np.linalg.inv((X.transpose()@X))@np.transpose(X)@Y

# Make predictions using the fitted model
Y_pred = X @ B

Y_pred_array = np.asarray(Y_pred)  # Convert Y_pred to a numpy array


# Plot the actual and predicted values
for i in range(len(Y)):
    if Y[i]>=1:
        plt.scatter(X_random[i], y_random[i], color = "red")
    else:
        plt.scatter(X_random[i], y_random[i], color = "blue")
        
plt.plot(Y_array, Y_pred_array, color='green', linestyle='--', label='Fitted Line')

# Add the new data point (Age = 10, Income = 700)
new_data_point = np.array([50, 100])  # Add 1 for the bias term

# Make prediction for the new data point
new_pred = new_data_point @ B
print(new_pred)

for i in range(1):
    if new_pred>=1:
        plt.scatter(new_data_point[0], new_data_point[1], color = "red")
    else:
        plt.scatter(new_data_point[0], new_data_point[1], color = "blue")
plt.show()