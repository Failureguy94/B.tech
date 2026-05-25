# 3. Given a NumPy array, replace:
# All elements greater than 50 with 50 

import numpy as np
n=int(input("Enter number of elements in the array: "))
lst=[];
for i in range (n):
    x=float(input("Enter the element: "))
    lst.append(x);
arr=np.array(lst);
print("Original array:", arr);
arr[arr > 50] = 50
print("Modified array:", arr);