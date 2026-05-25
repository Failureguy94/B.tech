# Create two NumPy arrays of equal length and perform:
# Element-wise addition
# Element-wise subtraction
# Element-wise multiplication 
# Store the result in 3rd array

import numpy as np;
n=int(input("Enter number of elements in the arrays: "))
lst1=[];
lst2=[];
for i in range (n):
    x=float(input("Enter the element for first array: "))
    lst1.append(x);
for i in range (n):
    x=float(input("Enter the element for second array: "))
    lst2.append(x);
arr1=np.array(lst1);
arr2=np.array(lst2);
print("First array:", arr1);
print("Second array:", arr2);
add=arr1+arr2;
sub=arr1-arr2;
mul=arr1*arr2;
print("Element-wise addition:", add);
print("Element-wise subtraction:", sub);
print("Element-wise multiplication:", mul);