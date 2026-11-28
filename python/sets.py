myset = {"yashvant","rakesh","raj","pravin",False,True,0}

print(myset)

print(len(myset))

myset1 = {"yashvant","jay","raj"}
myset2 = {1,2,3,4}
myset3 = {False,True,False,True}

print(myset1)
print(myset2)
print(myset3)

myset = {"yashvant","jay","raj"}

print(type(myset))

myset = set(("yashvant","jay","raj"))

print(myset)

myset = {"yashvant","jay","raj"}

for x in myset:
    print(x)

myset = {"yashvant","jay","raj"}

print("yashvant" not in myset)

myset = {"yashvant","jay","raj"}

myset.add("unnti")

print(myset)

myset = {"yashvant","jay","raj"}
thisset = {"sheta","jayu","raju"}

myset.update(thisset)
print(myset)

myset = {"yashvant","jay","raj"}
thisset = ["rakesh","unnti"]

myset.update(thisset)
print(myset)

myset = {"yashvant","jay","raj"}
myset.remove("yashvant")
print(myset)

myset = {"yashvant","jay","raj"}
myset.discard("yashvant")
print(myset)

myset = {"yashvant","jay","raj"}
x = myset.pop()
print(x)
print(myset)

myset = {"yashvant","jay","raj"}
myset.clear()
print(myset)

myset = {"yashvant","jay","raj"}

for x in myset:
    print(x)

set1 = {"yashvant","raj","meet"}
set2 = {1,2,3}
set3 = {True,False,True}

set4 = set1.union(set2,set3)

print(set4)

x = {"a","b","c"}
y = {1,2,3}

z = x.union(y)

print(z)

x = {"a","b","c"}
y = {1,2,3}

x.update(y)

print(x)

x = {"a","b","c"}
y = {1,2,3}

z = x.intersection(y)

print(z)

x = {"a","b","c"}
y = {1,2,3}

x.intersection_update(y)

print(x)

set1 = {"apple", 1, "banana", 0, "cherry"}
set2 = {False, "google", "microsoft", "apple", True}

set3 = set1.intersection(set2)
print(set3)

set1 = {"apple", "banana", "cherry"}
set2 = {"google", "microsoft", "apple"}

set3 = set1.difference(set2)

print(set3)

set1 = {"apple", "banana", "cherry"}
set2 = {"google", "microsoft", "apple"}

set1.difference_update(set2)

print(set1)

set1 = {"apple", "banana", "cherry"}
set2 = {"google", "microsoft", "apple"}

set3 = set1.symmetric_difference(set2)

print(set3)

set1 = {"apple", "banana", "cherry"}
set2 = {"google", "microsoft", "apple"}

set1.symmetric_difference_update(set2)

print(set1)

x = frozenset({"apple", "banana", "cherry"})
print(x)
print(type(x))