#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student {
    int id;
    std::string name;
    int age;
    std::string course;
};

void swapNumbers(int* a, int* b);
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

#endif // STUDENT_H
