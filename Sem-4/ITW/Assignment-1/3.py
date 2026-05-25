# 1. Find factorial of a number.
def factorial(n):
    if(n==0 or n==1):
        return 1;
    else:
        return n*factorial(n-1);
num=int(input("Enter a number:"))
print("The factorial of :",num, "is",factorial(num));

# 2. Generate multiplication table of a number.
num=int(input("Enter a number:"))
print("Multiplication table of", num, "is:")
for i in range(1, 11):
    print(num, "x", i, "=", num*i)

# 3. Count number of digits in a number.
num=int(input("Enter a number:"))
arr=[]
count=0
while num>0:
    arr.append(num%10)
    num=num//10
    count+=1    
print("Number of digits are:",count)

# 4. Find sum of digits of a number.
print("sum of digitsd is :",sum(arr))


# 5. Find largest element in a list.
n=int(input("Enter number of elements in the list:"))
arr=[]
for i in range(n):
    ele=int(input("Enter element:"))
    arr.append(ele)
print("The largest element in the list is:",max(arr))