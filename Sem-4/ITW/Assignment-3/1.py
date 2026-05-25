# Write a program to store student records as tuples and use them as keys in a dictionary to retrieve academic details.
print("Student Records Program")
n=int(input("Enter the nummber of items in tuple:"))
student_tuple=();
dic={};
for i in range(n):
    name =input("Enter the name:")
    age =int(input("Enter the age:"))
    grade =input("Enter the grade:")
    student_tuple = (name, age, grade)
    print("Student Tuple:", student_tuple)
    dic[student_tuple[0]] = {'age': student_tuple[1], 'grade': student_tuple[2]}
student_name = input("Enter the student name to retrieve details: ")
if student_name in dic:
    print(f"Details of {student_name}: Age - {dic[student_name]['age']}, Grade - {dic[student_name]['grade']}");