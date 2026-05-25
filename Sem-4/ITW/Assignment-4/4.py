# 4. Create two NumPy arrays and:
# Check whether they are equal
# Compare elements and return a boolean array 

import numpy as np;
n=int(input("Enter number of elements in the arrays: "))
lst1=[]
lst2=[]
for i in range (n):
    x=float(input("Enter the element for first array: "))
    lst1.append(x);
for i in range (n):
    x=float(input("Enter the element for second array: "))
    lst2.append(x);
arr1=np.array(lst1)
arr2=np.array(lst2)
if(arr1==arr2).all():
    print("The arrays are equal.")
else:
    print("The arrays are not equal.")
print("Element-wise comparison:", arr1==arr2)