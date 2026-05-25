#include <iostream>
#include <string>
using namespace std;

// Function to check pass/fail
string checkResult(double average) {
    if (average >= 50) {
        return "Pass";
    } else {
        return "Fail";
    }
}

int main() {
    string name;
    int subject1, subject2, subject3;
    char choice;

    do {
        // Input student details
        cout << "\nEnter Student Name: ";
        cin >> name;
        cout << "Enter marks for Subject 1: ";
        cin >> subject1;
        cout << "Enter marks for Subject 2: ";
        cin >> subject2;
        cout << "Enter marks for Subject 3: ";
        cin >> subject3;

        // Calculate total and average
        int total = subject1 + subject2 + subject3;
        double average = total / 3.0;

        // Display results
        cout << "\n--- Student Result ---\n";
        cout << "Name: " << name << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Average Marks: " << average << endl;
        cout << "Result: " << checkResult(average) << endl;

        // Ask if user wants to enter another student
        cout << "\nDo you want to enter another student? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nExiting Student Result Management System...\n";
    return 0;
}