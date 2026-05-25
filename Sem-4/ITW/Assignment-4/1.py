#Create a NumPy array of 5 floating-point numbers and:
# Multiply all elements by 2
# Add 5 to each element            

import numpy as np
n=int(input("Enter number of elements in the array: "))
lst=[];
for i in range (n):
    x=float(input("Enter the element: "))
    lst.append(x);
arr=np.array(lst);
print("Original array:", arr);
arr = arr * 2
arr = arr + 5
print("Modified array:", arr);