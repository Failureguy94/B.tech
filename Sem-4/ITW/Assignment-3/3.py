# Write a program to group data elements based on categories using a dictionary of lists or sets.
print("Group Data Elements Program")
n = int(input("Enter the number of data elements: "))
data_dict = {}
for i in range(n):
    element = input("Enter data element: ")
    category = input("Enter category for this element: ")
    if category not in data_dict:
        data_dict[category] = []
    data_dict[category].append(element)
print("Grouped Data Elements:")
for category, elements in data_dict.items():
    print(f"{category}: {elements}")