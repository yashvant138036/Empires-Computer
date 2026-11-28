thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
print(thisdict)
print(thisdict["brand"])
print(len(thisdict))
print(type(thisdict))

x = thisdict["model"]
print(x)
x = thisdict.get("model")
print(x)

x = thisdict.keys()
print(x)
thisdict["color"] = "white"
print(x)

x = thisdict.values()
print(x)
thisdict["year"] = 2020
print(x)

x = thisdict.items()
print(x)
thisdict["year"] = 2020
print(x)

if "model" in thisdict:
  print("Yes, 'model' is one of the keys in the thisdict dictionary")

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
thisdict["year"] = 2018
print(thisdict)
thisdict.update({"year" : 2020})
print(thisdict)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
thisdict.pop("model")
print(thisdict)   

thisdict.popitem()
print(thisdict)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}

del thisdict["model"]
print(thisdict)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
} 
thisdict.clear()
print(thisdict)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
for x in thisdict:
  print(thisdict[x])

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
for x in thisdict.values():
    print(x)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
for x in thisdict.keys():
   print(x)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
for x,y in thisdict.items():
   print(x,y)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}

mydict = thisdict.copy()
print(mydict)

thisdict = {
  "brand": "Ford",
  "model": "Mustang",
  "year": 1964
}
mydict = dict(thisdict)
print(mydict)

Schoole = {
   "Student1" : {
      "name" : "yashvant",
      "year" : 2019     
   },
   "Student2" : {
      "name" : "meet", 
      "year" : 2020
    },
    "Student3" : {
       "name" : "raj",
       "year" : 2021
    }
}

print(Schoole["Student2"]["name"])

for x, y in Schoole.items():
   print(x)

   for z in y:
      print(z + ':', y[z])
