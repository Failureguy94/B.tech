# 1. Check whether a number is positive, negative, or zero
num = int(input("Enter a number:"))
if num >0 :
    print("The given number is positve")
elif num==0 :
    print("The given number is zero")
else :
    print("The given number is negative")

# 2. Check whether a number is even or odd
num = int(input("Enter a number:"))
if 1&num :
    print("The given number is odd");
else :
    print("The given number is even");

# 3. Find the largest of three numbers
a, b, c = map(int, input("Enter 3 numbers: ").split())
print("The largest number is:", max(a,b,c))

# 4. Calculate grade of a student based on marks (Above 75%- Distinction, above 60%- I Division, above 50%- II Division, above 40%- III Division, Below 40%- Fail)
marks = int(input("Enter the Percentage out of 100:"))
if marks > 75 :
    print("Distinction")
elif marks > 60 :
    print("I Division")
elif marks > 50 :   
    print("II Division")
elif marks > 40 :
    print("III Division")
else :
    print("Fail")