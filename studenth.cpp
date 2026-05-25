#include <iostream>
#include <limits>
#include <string>
#include <vector>
#include <algorithm>

struct Student {
    int id;
    std::string name;
    int age;
    std::string course;
};

static std::vector<Student> students;

void swapNumbers(int* a, int* b) {
    if (a && b) {
        std::swap(*a, *b);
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
    Student student;

    std::cout << "Enter student id: ";
    std::cin >> student.id;
    if (findStudentIndex(student.id) != -1) {
        std::cout << "A student with this ID already exists.\n";
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return;
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter student name: ";
    std::getline(std::cin, student.name);
    std::cout << "Enter student age: ";
    std::cin >> student.age;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter student course: ";
    std::getline(std::cin, student.course);

    students.push_back(student);
    std::cout << "Student added successfully.\n";
}

void displayStudents() {
    if (students.empty()) {
        std::cout << "No students to display.\n";
        return;
    }

    std::cout << "\nStudent List:\n";
    std::cout << "ID\tName\tAge\tCourse\n";
    for (const auto& student : students) {
        std::cout << student.id << '\t'
                  << student.name << '\t'
                  << student.age << '\t'
                  << student.course << '\n';
    }
}

void searchStudent() {
    int id;
    std::cout << "Enter student id to search: ";
    std::cin >> id;
    int index = findStudentIndex(id);

    if (index == -1) {
        std::cout << "Student not found.\n";
        return;
    }

    const Student& student = students[index];
    std::cout << "Student details:\n";
    std::cout << "ID: " << student.id << '\n';
    std::cout << "Name: " << student.name << '\n';
    std::cout << "Age: " << student.age << '\n';
    std::cout << "Course: " << student.course << '\n';
}

void updateStudent() {
    int id;
    std::cout << "Enter student id to update: ";
    std::cin >> id;
    int index = findStudentIndex(id);

    if (index == -1) {
        std::cout << "Student not found.\n";
        return;
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter new name: ";
    std::getline(std::cin, students[index].name);
    std::cout << "Enter new age: ";
    std::cin >> students[index].age;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter new course: ";
    std::getline(std::cin, students[index].course);

    std::cout << "Student record updated successfully.\n";
}

void deleteStudent() {
    int id;
    std::cout << "Enter student id to delete: ";
    std::cin >> id;
    int index = findStudentIndex(id);

    if (index == -1) {
        std::cout << "Student not found.\n";
        return;
    }

    students.erase(students.begin() + index);
    std::cout << "Student deleted successfully.\n";
}

int main() {
    while (true) {
        std::cout << "\nStudent Management Menu:\n";
        std::cout << "1. Add student\n";
        std::cout << "2. Display students\n";
        std::cout << "3. Search student\n";
        std::cout << "4. Update student\n";
        std::cout << "5. Delete student\n";
        std::cout << "6. Exit\n";
        std::cout << "Choose an option: ";

        int choice;
        std::cin >> choice;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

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
                std::cout << "Exiting...\n";
                return 0;
            default:
                std::cout << "Invalid option, please try again.\n";
                break;
        }
    }
}
