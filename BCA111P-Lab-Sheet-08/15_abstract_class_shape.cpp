// Program 15: Write a program to demonstrate abstraction using an abstract class Shape.
// Define a pure virtual function area (), and create derived classes Circle and Rectangle.
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() = 0; // Pure virtual function
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}
    double area() override {
        return 3.141592653589793 * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() override {
        return length * width;
    }
};

int main() {
    Shape* shapes[2];
    shapes[0] = new Circle(5.0);
    shapes[1] = new Rectangle(4.0, 6.0);

    cout << "Area of Circle (r = 5): " << shapes[0]->area() << endl;
    cout << "Area of Rectangle (l = 4, w = 6): " << shapes[1]->area() << endl;

    delete shapes[0];
    delete shapes[1];

    return 0;
}
