#include "student.h"
#include <iostream>
#include <limits>
#include <vector>
#include <algorithm>

using namespace std;

vector<Student> students;

void swapNumbers(int* a, int* b) {
    if (a && b) {
        int temp = *a;
        *a = *b;
        *b = temp;
    }
}

int findStudentIndex(int id) {
    for (size_t i = 0; i < students.size(); ++i) {
        if (students[i].id == id) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

void addStudent() {
    Student s;
    cout << "Enter ID: ";
    cin >> s.id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Name: ";
    getline(cin, s.name);
    cout << "Enter Age: ";
    cin >> s.age;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Course: ";
    getline(cin, s.course);
    students.push_back(s);
    cout << "Student added successfully!\n";
}

void displayStudents() {
    if (students.empty()) {
        cout << "No students found.\n";
        return;
    }
    for (const auto& s : students) {
        cout << "ID: " << s.id
             << " | Name: " << s.name
             << " | Age: " << s.age
             << " | Course: " << s.course << "\n";
    }
}

void searchStudent() {
    int id;
    cout << "Enter ID to search: ";
    cin >> id;
    for (const auto& s : students) {
        if (s.id == id) {
            cout << "Found! ID: " << s.id
                 << " | Name: " << s.name
                 << " | Age: " << s.age
                 << " | Course: " << s.course << "\n";
            return;
        }
    }
    cout << "Student with ID " << id << " not found.\n";
}

void updateStudent() {
    int id;
    cout << "Enter ID to update: ";
    cin >> id;
    for (auto& s : students) {
        if (s.id == id) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter New Name: ";
            getline(cin, s.name);
            cout << "Enter New Age: ";
            cin >> s.age;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Enter New Course: ";
            getline(cin, s.course);
            cout << "Student updated successfully!\n";
            return;
        }
    }
    cout << "Student with ID " << id << " not found.\n";
}

void deleteStudent() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;
    for (auto it = students.begin(); it != students.end(); ++it) {
        if (it->id == id) {
            students.erase(it);
            cout << "Student deleted successfully!\n";
            return;
        }
    }
    cout << "Student with ID " << id << " not found.\n";
}
