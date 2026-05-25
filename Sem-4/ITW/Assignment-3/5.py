# Write a program to implement a menu-driven Python application that stores student details as tuples, maintains unique course enrollments using sets, and maps students to courses using dictionaries for efficient data management and print.
print("Student Course Management Program")
n = int(input("Enter the number of students: "))
student_courses = {}
for i in range(n):
    name = input("Enter student name: ")
    age = int(input("Enter student age: "))
    grade = input("Enter student grade: ")
    student_tuple = (name, age, grade)
    print("Student Tuple:", student_tuple)
    m = int(input(f"Enter the number of courses {name} is enrolling in: "))
    courses_set = set()
    for j in range(m):
        course = input("Enter course name: ")
        courses_set.add(course)
    student_courses[student_tuple] = courses_set
print("\nStudent Courses Dictionary:")
for student, courses in student_courses.items():
    print(f"{student}: {courses}")