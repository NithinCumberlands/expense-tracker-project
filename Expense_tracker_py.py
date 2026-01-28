from datetime import datetime

# I am creating an empty list to store all expenses
expenses = []

# I am adding a new expense using system local date and time
def add_expense():
    amount = float(input("Enter amount: "))
    category = input("Enter category: ")
    description = input("Enter description: ")

    expense = {
        "datetime": datetime.now(),  # I am capturing system local date and time
        "amount": amount,
        "category": category,
        "description": description
    }

    expenses.append(expense)
    print("Expense added successfully!\n")

# I am displaying all recorded expenses
def view_expenses():
    if not expenses:
        print("No expenses found.\n")
        return

    print("\n--- All Expenses ---")
    for e in expenses:
        print(
            f"Date & Time: {e['datetime'].strftime('%Y-%m-%d %H:%M:%S')}, "
            f"Amount: {e['amount']}, "
            f"Category: {e['category']}, "
            f"Description: {e['description']}"
        )
    print()

# I am calculating total expenses
def total_expense():
    total = 0
    for e in expenses:
        total += e["amount"]
    print("Total Expense:", total, "\n")

# I am calculating total expenses by category
def total_by_category():
    summary = {}

    for e in expenses:
        if e["category"] not in summary:
            summary[e["category"]] = 0
        summary[e["category"]] += e["amount"]

    print("\n--- Total by Category ---")
    for category, amount in summary.items():
        print(category, ":", amount)
    print()

# I am filtering expenses by category
def filter_by_category():
    category = input("Enter category to search: ")
    found = False

    print("\n--- Filtered by Category ---")
    for e in expenses:
        if e["category"].lower() == category.lower():
            print(
                f"Date & Time: {e['datetime'].strftime('%Y-%m-%d %H:%M:%S')}, "
                f"Amount: {e['amount']}, "
                f"Description: {e['description']}"
            )
            found = True

    if not found:
        print("No expenses found for this category.\n")
    else:
        print()

# I am filtering expenses by date range
def filter_by_date_range():
    start_date = input("Enter start date (YYYY-MM-DD): ")
    end_date = input("Enter end date (YYYY-MM-DD): ")

    start = datetime.strptime(start_date, "%Y-%m-%d")
    end = datetime.strptime(end_date, "%Y-%m-%d")

    found = False
    print("\n--- Filtered by Date Range ---")

    for e in expenses:
        if start <= e["datetime"] <= end:
            print(
                f"Date & Time: {e['datetime'].strftime('%Y-%m-%d %H:%M:%S')}, "
                f"Amount: {e['amount']}, "
                f"Category: {e['category']}, "
                f"Description: {e['description']}"
            )
            found = True

    if not found:
        print("No expenses found in this date range.\n")
    else:
        print()

# I am creating the main menu-driven program
while True:
    print("===== Expense Tracker Menu =====")
    print("1. Add Expense")
    print("2. View Expenses")
    print("3. Total Expense")
    print("4. Total by Category")
    print("5. Filter by Category")
    print("6. Filter by Date Range")
    print("7. Exit")

    choice = input("Enter your choice: ")

    if choice == "1":
        add_expense()
    elif choice == "2":
        view_expenses()
    elif choice == "3":
        total_expense()
    elif choice == "4":
        total_by_category()
    elif choice == "5":
        filter_by_category()
    elif choice == "6":
        filter_by_date_range()
    elif choice == "7":
        print("Exiting application. Thank you!")
        break
    else:
        print("Invalid choice. Please try again.\n")
