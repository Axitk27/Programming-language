import numpy as np
import matplotlib.pyplot as plt
from sklearn.neighbors import KNeighborsRegressor

# Seed for reproducibility
np.random.seed(42)

# Define the input data (Age and Income)
X_random = np.array([[10], [20], [30], [15], [25], [30]])  # Age
y_random = np.array([[100], [200], [300], [400], [500], [600]])  # Income

# Stack the data into a matrix
X = np.hstack([X_random, y_random])

# Add a column of ones to X to account for the bias (intercept) term
X = np.hstack([np.ones((X.shape[0], 1)), X])  # Now X has a shape of (6, 3)

# Output labels (Y)
Y = np.matrix([[0], [1], [0], [1], [1], [1]])  # Binary labels for classification
Y_array = np.asarray(Y)

for i in range(len(Y)):
    if Y[i]>=1:
        plt.scatter(X_random[i], y_random[i], color = "red")
    else:
        plt.scatter(X_random[i], y_random[i], color = "blue")
# Create and fit the KNeighborsRegressor model

neigh = KNeighborsRegressor(n_neighbors=2)
neigh.fit(X, Y_array)

# Prepare the new data point (50, 100) with bias
new_data_point = np.array([[1, 50, 500]])  # Include bias term

# Make a prediction for the new data point
predicted_value = neigh.predict(new_data_point)

# Print the predicted output for the new data point
print(f"Predicted output for the point (50, 100): {predicted_value[0][0]}")

for i in range(1):
    if predicted_value>=1:
        plt.scatter(new_data_point[0:1], new_data_point[0:2], color = "red")
    else:
        plt.scatter(new_data_point[0:1], new_data_point[0:2], color = "blue")
plt.show()
