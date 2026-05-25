# 5. Generate a NumPy array of random integers and:
# Find the standard deviation
# Find the variance 

import numpy as np
n=int(input("Enter number of elements in the array: "))
arr=np.random.randint(0, 100, n)
print("Generated array:", arr)
std_dev = np.std(arr)
variance = np.var(arr)
print("Standard Deviation:", std_dev)
print("Variance:", variance)