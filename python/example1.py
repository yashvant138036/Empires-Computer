
name = input("Enter your Student Name: ")

gujarati = int(input("Enter your Gujarati marks: "))
English = int(input("Enter your English marks: "))
Maths = int(input("Enter your Maths marks: "))
Science = int(input("Enter your Science marks: "))
computer = int(input("Enter your Computer marks: "))

total = gujarati + English + Maths + Science + computer
percentage = total / 5

print("\n-------- STUDENT RESULT --------")
print("Student Name:", name)
print("Total Marks:", total, "/ 500")
print("Percentage:", percentage, "%")


if gujarati < 33 or English < 33 or Maths < 33 or Science < 33 or computer < 33:
    print("Result: Fail")
else:
    print("Result: Pass")


if gujarati < 33 or English < 33 or Maths < 33 or Science < 33 or computer < 33:
    print("Grade: F")
elif percentage >= 90:
    print("Grade: A+")
elif percentage >= 80:
    print("Grade: A")
elif percentage >= 70:
    print("Grade: B")
elif percentage >= 60:
    print("Grade: C")
elif percentage >= 50:
    print("Grade: D")
else:
    print("Grade: E")
