#include <iostream>
#include "student.h"

using namespace std;

void testSwap() {
    int num1, num2;
    cout << "\n--- Testing Question 1 (Swap) ---\n";
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Before swap: num1 = " << num1 << ", num2 = " << num2 << "\n";
    swapNumbers(&num1, &num2);
    cout << "After swap: num1 = " << num1 << ", num2 = " << num2 << "\n";
    cout << "--------------------------------\n\n";
}

int main() {
    int choice;
    do {
        cout << "===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student by ID\n";
        cout << "4. Update Student Information\n";
        cout << "5. Delete a Student\n";
        cout << "6. Test Swap Function (Question 1)\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        while (!(cin >> choice)) {
            cin.clear();
            while (cin.get() != '\n');
            cout << "Invalid input! Enter a number: ";
        }

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                updateStudent();
                break;
            case 5:
                deleteStudent();
                break;
            case 6:
                testSwap();
                break;
            case 7:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
        cout << "\n";
    } while (choice != 7);

    return 0;
}