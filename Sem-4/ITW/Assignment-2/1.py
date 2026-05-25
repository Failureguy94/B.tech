# Creating a list using user input
n = int(input("Enter number of elements: "))
list = []

for i in range(n):
    value = int(input(f"Enter element {i+1}: "))
    list.append(value)

print("\nInitial list is:", list)

# Accessing list elements using index
index = int(input("\nEnter index to access element: "))
print(f"Element at index {index} is {list[index]}")

print("\n");

# Appending an element
append = int(input("\nEnter element to append: "))
list.append(append)
print(f"After appending {append}, the list is:", list)

print("\n");

# Inserting an element at a specific position
pos = int(input("\nEnter position to insert element: "))
insert = int(input("Enter element to insert: "))
list.insert(pos, insert)
print(f"After inserting {insert} at position {pos}, the list is:", list)

print("\n");

# Deleting an element using remove()
remove = int(input("\nEnter element to remove: "))
list.remove(remove)
print(f"After removing {remove}, the list is:", list)

print("\n");

# Deleting an element using pop()
pop_index = int(input("\nEnter index to pop element: "))
removed = list.pop(pop_index)
print(f"After popping element {removed}, the list is:", list)

print("\n"); 

# Updating list elements
update_index = int(input("\nEnter index to update element: "))
new_value = int(input("Enter new value: "))
list[update_index] = new_value
print(f"After updating index {update_index}, the list is:", list)

print("\n");

# Finding length of list
print("\nLength of the list is:", len(list))

print("\n");

# Sorting the list
list.sort()
print("List after sorting in ascending order:", list)

print("\n");

# Reversing the list
list.reverse()
print("List after reversing:", list)

print("\n");

list = []

while True:
    print("\n----- MENU -----")
    print("1. Insert element")
    print("2. Delete element")
    print("3. Display list")
    print("4. Exit")

    choice = int(input("Enter your choice: "))

    if choice == 1:
        element = int(input("Enter element to insert: "))
        list.append(element)
        print(f"After inserting {element}, the list is:", list)

    elif choice == 2:
        element = int(input("Enter element to delete: "))
        if element in list:
            list.remove(element)
            print(f"After deleting {element}, the list is:", list)
        else:
            print("Element not found in the list")

    elif choice == 3:
        print("Current list is:", list)

    elif choice == 4:
        print("Exiting program...")
        break

    else:
        print("Invalid choice! Please try again.")

