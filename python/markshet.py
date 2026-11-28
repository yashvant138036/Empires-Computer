name = input("Enter Student Name : ")
roll_number = int(input("Enter Roll Number : "))

gujarati = int(input("Enter Gujarati Marks : "))
english = int(input("Enter English Marks : "))
maths = int(input("Enter Maths Marks : "))
science = int(input("Enter Science Marks : "))
computer = int(input("Enter Computer Marks : "))

total = gujarati + english + maths + science + computer
percentage = total / 5

print("\n========== MARKSHEET 2026 ==========")
print("Student Name :", name)
print("Roll Number :", roll_number)
print("Gujarati :", gujarati)
print("English :", english)
print("Maths :", maths)
print("Science :", science)
print("Computer :", computer)
print("Total Marks :", total)
print("Percentage :", percentage)



if gujarati >= 35 and english >= 35 and maths >= 35 and science >= 35 and computer >= 35:
    print("Result : PASS")


    if percentage >= 90:
        print("Grade : A+")
    elif percentage >= 80:
        print("Grade : A")
    elif percentage >= 70:
        print("Grade : B")
    elif percentage >= 60:
        print("Grade : C")
    elif percentage >= 50:
        print("Grade : D")
    else:
        print("Grade : F")

else:
    print("Result : FAIL")
    print("Grade : ****")
