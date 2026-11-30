// Program 10: Write a program to define a class Student with data members name, roll_no, and marks.
// Use member functions to input and display the details of the student.
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int roll_no;
    double marks;

public:
    void inputDetails() {
        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> roll_no;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void displayDetails() {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll_no << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s;
    s.inputDetails();
    s.displayDetails();
    return 0;
}
