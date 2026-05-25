# Write a program to take user input and display its datatype.

n=input("Enter a number:")
print("The datatype of the initial input is:",type(n))
try:
    x=int(n);
    print("The number converted to integer is:",x);
    print("The datatype of the input is:",type(x))
except ValueError:
    print("it is not an int")
    try:
        y=float(n)
        print("The number is a float ")
        print("The datatype of the input is :" , type(y));

    except ValueError:
        print("it is not a float")


# Write a program to perform operations on integers and float type of data.

num1 = int(input("Enter first number: "))
num2 = int(input("Enter second number: "))
print(f"\n{num1} + {num2} = {num1 + num2}")
print(f"{num1} - {num2} = {num1 - num2}")
print(f"{num1} * {num2} = {num1 * num2}")
print(f"{num1} / {num2} = {num1 / num2}")
float1 = float(input("\nEnter first decimal number: "))
float2 = float(input("Enter second decimal number: "))
print(f"\n{float1} + {float2} = {float1 + float2}")
print(f"{float1} - {float2} = {float1 - float2}")
print(f"{float1} * {float2} = {float1 * float2}")
print(f"{float1} / {float2} = {float1 / float2}")
