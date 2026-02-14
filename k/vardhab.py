import math

student_name = str(input("ENTER YOUR NAME :"))
student_cgpa = float(input("ENTER YOUR CGPA :"))
student_rollno = int(input("ENTER YOUR ROLL NO :"))
student_year = int(input("ENTER YOUR YEAR :"))
student_phone = int(input("ENTER YOUR MOBILE NUMBER :"))
student_mail = str(input("ENTER YOUR EMAIL ID :"))
if (student_year <  2):
    print("YOUR NOT ELIGIBLE ")
else:
    print(student_name)
    print(student_rollno)
    print(student_year)
    print(student_cgpa)
    print(student_phone)
    print(student_mail)

