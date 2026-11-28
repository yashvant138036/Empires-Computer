my_list = []

while True:
    print("\n----- LIST MENU -----")
    print("1. Add")
    print("2. Remove")
    print("3. Sort")
    print("4. Delete")
    print("5. Display")
    print("6. Exit")

    choice = int(input("Enter your choice: "))

    if choice == 1:
        value = input("Enter value to add: ")
        my_list.append(value)
        print("Value added successfully.")

    elif choice == 2:
        value = input("Enter value to remove: ")
        if value in my_list:
            my_list.remove(value)
            print("Value removed successfully.")
        else:
            print("Value not found.")

    elif choice == 3:
        my_list.sort()
        print("List sorted successfully.")

    elif choice == 4:
        value = input("Enter value to delete: ")
        if value in my_list:
            my_list.remove(value)
            print("Value deleted successfully.")
        else:
            print("Value not found.")

    elif choice == 5:
        print("List:", my_list)

    elif choice == 6:
        print("Program exited.")
        break

    else:
        print("Invalid choice!")

