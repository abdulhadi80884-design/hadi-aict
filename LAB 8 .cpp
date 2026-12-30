#include <iostream>
using namespace std;

// 1. Function: Menu dikhane ke liye (Void function)
void showMenu() {
    cout << "\n===============================" << endl;
    cout << "     CAFE & PATTERN SYSTEM     " << endl;
    cout << "===============================" << endl;
    cout << "1. Calculate Bill (Conditions & Loops)" << endl;
    cout << "2. Print Star Triangle (Nested Loops)" << endl;
    cout << "3. Exit Program" << endl;
    cout << "-------------------------------" << endl;
}

// 2. Function: Bill calculate karne ke liye (Do-While loop aur If-Else conditions)
void calculateBill() {
    int choice;
    float total = 0;
    char continueShopping;

    do {
        cout << "\n--- Menu Items ---" << endl;
        cout << "1. Burger (Rs. 500)" << endl;
        cout << "2. Pizza (Rs. 1200)" << endl;
        cout << "3. Cold Drink (Rs. 150)" << endl;
        cout << "Enter your item choice (1-3): ";
        cin >> choice;

        // Conditions (if-else)
        if (choice == 1) {
            total += 500;
            cout << "Burger added successfully." << endl;
        } 
        else if (choice == 2) {
            total += 1200;
            cout << "Pizza added successfully." << endl;
        } 
        else if (choice == 3) {
            total += 150;
            cout << "Cold Drink added successfully." << endl;
        } 
        else {
            cout << "Invalid choice! Please select a valid item." << endl;
        }

        cout << "Do you want to add more items? (y/n): ";
        cin >> continueShopping;

    } while (continueShopping == 'y' || continueShopping == 'Y');

    cout << "\n===============================" << endl;
    cout << "Total Final Bill: Rs. " << total << endl;
    cout << "===============================" << endl;
}

// 3. Function: Nested Loops ka istemal kar ke Triangle banane ke liye
void printTriangle() {
    int rows;
    cout << "\nEnter number of rows for triangle: ";
    cin >> rows;

    cout << "\n--- Star Triangle ---" << endl;
    // Outer loop (Rows ko control karta hai)
    for (int i = 1; i <= rows; i++) {
        // Inner loop (Columns/Stars ko control karta hai)
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl; // Har row ke baad new line
    }
}

// Main Function jahan se program shuru hota hai
int main() {
    int mainChoice;

    // Do-while loop taake menu bar bar chale jab tak user exit na kare
    do {
        showMenu();
        cout << "Enter your choice (1-3): ";
        cin >> mainChoice;

        // Conditions to check user option
        if (mainChoice == 1) {
            calculateBill(); // Function Call
        } 
        else if (mainChoice == 2) {
            printTriangle(); // Function Call
        } 
        else if (mainChoice == 3) {
            cout << "\nExiting program... Good luck with your paper, Abdul Hadi!" << endl;
        } 
        else {
            cout << "\nInvalid choice! Please enter 1, 2, or 3." << endl;
        }

    } while (mainChoice != 3);

    return 0;
}