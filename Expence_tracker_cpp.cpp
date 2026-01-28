#include <iostream>
#include <vector>
#include <map>
#include <ctime>
#include <iomanip>

using namespace std;

// I am defining a structure to store expense details
struct Expense {
    string datetime;      // I am storing system date and time
    float amount;
    string category;
    string description;
};

// I am using a vector to store all expenses
vector<Expense> expenses;

// I am getting the current system local date and time
string getCurrentDateTime() {
    time_t now = time(0);
    tm *ltm = localtime(&now);

    char buffer[20];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", ltm);
    return string(buffer);
}

// I am adding a new expense
void addExpense() {
    Expense e;
    e.datetime = getCurrentDateTime(); // Automatic system date & time

    cout << "Enter amount: ";
    cin >> e.amount;

    cout << "Enter category: ";
    cin >> e.category;

    cout << "Enter description: ";
    cin >> e.description;

    expenses.push_back(e);
    cout << "Expense added successfully!\n\n";
}

// I am displaying all expenses
void viewExpenses() {
    if (expenses.empty()) {
        cout << "No expenses found.\n\n";
        return;
    }

    cout << "\n--- All Expenses ---\n";
    for (auto e : expenses) {
        cout << "Date & Time: " << e.datetime
             << ", Amount: " << e.amount
             << ", Category: " << e.category
             << ", Description: " << e.description << endl;
    }
    cout << endl;
}

// I am calculating total expenses
void totalExpense() {
    float total = 0;
    for (auto e : expenses) {
        total += e.amount;
    }
    cout << "Total Expense: " << total << "\n\n";
}

// I am calculating total expenses by category
void totalByCategory() {
    map<string, float> summary;

    for (auto e : expenses) {
        summary[e.category] += e.amount;
    }

    cout << "\n--- Total by Category ---\n";
    for (auto item : summary) {
        cout << item.first << ": " << item.second << endl;
    }
    cout << endl;
}

// I am filtering expenses by category
void filterByCategory() {
    string category;
    cout << "Enter category to search: ";
    cin >> category;

    bool found = false;
    cout << "\n--- Filtered by Category ---\n";

    for (auto e : expenses) {
        if (e.category == category) {
            cout << "Date & Time: " << e.datetime
                 << ", Amount: " << e.amount
                 << ", Description: " << e.description << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No expenses found for this category.\n";
    }
    cout << endl;
}

// I am filtering expenses by date range
void filterByDateRange() {
    string startDate, endDate;
    cout << "Enter start date (YYYY-MM-DD): ";
    cin >> startDate;

    cout << "Enter end date (YYYY-MM-DD): ";
    cin >> endDate;

    bool found = false;
    cout << "\n--- Filtered by Date Range ---\n";

    for (auto e : expenses) {
        // I am comparing only the date part (YYYY-MM-DD)
        string expenseDate = e.datetime.substr(0, 10);

        if (expenseDate >= startDate && expenseDate <= endDate) {
            cout << "Date & Time: " << e.datetime
                 << ", Amount: " << e.amount
                 << ", Category: " << e.category
                 << ", Description: " << e.description << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No expenses found in this date range.\n";
    }
    cout << endl;
}

// Main menu-driven program
int main() {
    int choice;

    while (true) {
        cout << "===== Expense Tracker Menu =====\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Total Expense\n";
        cout << "4. Total by Category\n";
        cout << "5. Filter by Category\n";
        cout << "6. Filter by Date Range\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addExpense();
                break;
            case 2:
                viewExpenses();
                break;
            case 3:
                totalExpense();
                break;
            case 4:
                totalByCategory();
                break;
            case 5:
                filterByCategory();
                break;
            case 6:
                filterByDateRange();
                break;
            case 7:
                cout << "Exiting application. Thank you!\n";
                return 0;
            default:
                cout << "Invalid choice. Please try again.\n\n";
        }
    }
}
