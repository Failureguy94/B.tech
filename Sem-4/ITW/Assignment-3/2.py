# Write a program remove duplicate entries from a dataset using sets and generate a sorted tuple of unique values.
print("Remove Duplicates Program")
n = int(input("Enter the number of elements: "))
data_list = []
for i in range(n):
    element = input("Enter element: ")
    data_list.append(element)
unique_tuple_set=tuple(sorted(set(data_list)));
print("Sorted tuple of unique values:", unique_tuple_set);

