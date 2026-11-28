list1 = []
list2 = []
list3 = []

for i in range(1, 6):
    list1.append(i)
    list2.append(i * 2)
    list3.append(i * 3)

print("List 1:", list1)
print("List 2:", list2)
print("List 3:", list3)

print("Length of List 1:", len(list1))
print("Length of List 2:", len(list2))
print("Length of List 3:", len(list3))

print(list1)

list3 = ["a","b","c"]
list4 = [1 , 2 , 3]

list5 = list3 + list4
print(list5)

list3 = ["a","b","c"]
list4 = [1 , 2 , 3]

for x in list4:
    list3.append(x)

print(list3)

list3 = ["a","b","c"]
list4 = [1 , 2 , 3]

list3.extend(list4)
print(list3)