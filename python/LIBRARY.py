
books = []

while True:
    print("\n--- LIBRARY MANAGEMENT ---")

    print("1. Add Book")
    print("2. Show Books")
    print("3. Issue Book")
    print("4. Return Book")
    print("5. Remove Book")
    print("6. Exit")

    choice = input("Enter your choice: ")

    if choice == "1":
        name = input("Enter book name: ")
        qty = int(input("Enter quantity: "))
        price = float(input("Enter book price: "))

        books.append({
            "name": name,
            "qty": qty,
            "price": price,
            "issued": 0
        })

        print("Book added successfully!")

    elif choice == "2":
        if books:
            for b in books:
                print(b["name"], "| Stock:", b["qty"],"| Price: Rs.", b["price"],"| Issued:", b["issued"])
        else:
            print("No books available!")

    elif choice == "3":
        name = input("Enter book name to issue: ")
        found = False

        for b in books:
            if b["name"].lower() == name.lower():
                found = True

                if b["qty"] > 0:
                    b["qty"] -= 1
                    b["issued"] += 1

                    print("Book issued successfully!")
                    print("Remaining stock:", b["qty"])
                else:
                    print("Book is out of stock!")
                break

        if not found:
            print("Book not found!")

    elif choice == "4":
        name = input("Enter book name to return: ")
        found = False

        for b in books:
            if b["name"].lower() == name.lower():
                found = True

                if b["issued"] > 0:
                    b["qty"] += 1
                    b["issued"] -= 1

                    print("Book returned successfully!")
                else:
                    print("Book was not issued!")
                break

        if not found:
            print("Book not found!")

    elif choice == "5":
        name = input("Enter book name to remove: ")
        found = False

        for b in books:
            if b["name"].lower() == name.lower():

                if b["issued"] == 0:
                    books.remove(b)
                    found = True
                    print("Book removed successfully!")
                else:
                    found = True
                    print("Book is currently issued!")
                break

        if not found:
            print("Book not found!")

    elif choice == "6":
        print("Thank you!")
        break

    else:
        print("Invalid choice!")
