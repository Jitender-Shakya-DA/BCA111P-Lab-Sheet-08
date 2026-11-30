// Program 14: Write a program to demonstrate function overloading (compile-time polymorphism).
// Create a class Calculator with overloaded functions add (int, int) and add (double, double).
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        cout << "Calling int add(int, int): ";
        return a + b;
    }

    double add(double a, double b) {
        cout << "Calling double add(double, double): ";
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << calc.add(10, 20) << endl;
    cout << calc.add(5.5, 4.2) << endl;

    return 0;
}
