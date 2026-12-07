def my_name():
    print("my name is yashvant")

my_name()
my_name()
my_name()

temp1 = 77
celsius1 = (temp1 - 32) * 5 / 9
print(celsius1)

temp2 = 100
celsius2 = (temp2 - 32) * 5 /9
print(celsius2)

temp3 = 32
celsius3 = (temp3 -32) * 5 /9
print(celsius3)

def fahrenheit_to_celsius(temp):
    celsius = (temp - 32) *5 / 9
    return celsius

print(fahrenheit_to_celsius(77))
print(fahrenheit_to_celsius(100))
print(fahrenheit_to_celsius(32))


def get_greeting(name):
    return "hello yashvant"

message = get_greeting("yashvant")
print(message)

#Arguments

def my_function(fname):
  print(fname + " Refsnes")

my_function("Emil")
my_function("Tobias")
my_function("Linus")

def my_name(fname, lname):
    print(fname + " " + lname)

my_name("yashvant", "kumar")