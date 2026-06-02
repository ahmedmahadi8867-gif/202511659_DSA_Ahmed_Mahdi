#include "student.h"
#include <iostream>
#include <vector>

static std::vector<Student> students;

void addStudent() {
    Student s;
    std::cout << "Enter student ID: ";
    std::cin >> s.id;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Enter student name: ";
    std::getline(std::cin, s.name);

    std::cout << "Enter student age: ";
    std::cin >> s.age;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Enter student course: ";
    std::getline(std::cin, s.course);

    students.push_back(s);
    std::cout << "Student added successfully.\n";
}

void displayStudents() {
    if (students.empty()) {
        std::cout << "No students to display.\n";
        return;
    }

    std::cout << "\nStudent List:\n";
    for (const auto &s : students) {
        std::cout << "ID: " << s.id << "\n";
        std::cout << "Name: " << s.name << "\n";
        std::cout << "Age: " << s.age << "\n";
        std::cout << "Course: " << s.course << "\n";
        std::cout << "-------------------------\n";
    }
}

void searchStudent() {
    if (students.empty()) {
        std::cout << "No students available for search.\n";
        return;
    }

    int searchId;
    std::cout << "Enter student ID to search: ";
    std::cin >> searchId;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    for (const auto &s : students) {
        if (s.id == searchId) {
            std::cout << "Student found:\n";
            std::cout << "ID: " << s.id << "\n";
            std::cout << "Name: " << s.name << "\n";
            std::cout << "Age: " << s.age << "\n";
            std::cout << "Course: " << s.course << "\n";
            return;
        }
    }

    std::cout << "Student with ID " << searchId << " not found.\n";
}

void updateStudent() {
    if (students.empty()) {
        std::cout << "No students available to update.\n";
        return;
    }

    int updateId;
    std::cout << "Enter student ID to update: ";
    std::cin >> updateId;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    for (auto &s : students) {
        if (s.id == updateId) {
            std::cout << "Updating student with ID " << s.id << ".\n";
            std::cout << "Enter new student name: ";
            std::getline(std::cin, s.name);
            std::cout << "Enter new student age: ";
            std::cin >> s.age;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Enter new student course: ";
            std::getline(std::cin, s.course);
            std::cout << "Student updated successfully.\n";
            return;
        }
    }

    std::cout << "Student with ID " << updateId << " not found.\n";
}
