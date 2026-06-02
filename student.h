#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student {
    int id;
    std::string name;
    int age;
    std::string course;
};

void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();

#endif // STUDENT_H
