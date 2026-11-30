// Program 13: Write a program to demonstrate single inheritance. Create a base class Person with name and age,
// and a derived class Student with marks. Display all details using functions.
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : public Person {
private:
    double marks;

public:
    void inputStudent() {
        inputPerson();
        cout << "Enter marks: ";
        cin >> marks;
    }

    void displayStudent() {
        cout << "\n--- Student Profile ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student studentRecord;
    studentRecord.inputStudent();
    studentRecord.displayStudent();
    return 0;
}
