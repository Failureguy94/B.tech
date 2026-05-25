# Write a program to perform statistical analysis (minimum, maximum, average) on immutable data stored in tuples.
print("Statistical Analysis Program")
n = int(input("Enter the number of elements: "))
data_tuple = ()
for i in range(n):
    element = float(input("Enter element: "))
    data_tuple += (element,)
min_value = min(data_tuple)
max_value = max(data_tuple)
average_value = sum(data_tuple) / len(data_tuple)
print(f"Minimum: {min_value}")
print(f"Maximum: {max_value}")
print(f"Average: {average_value}")