// Program 11: Write a program to define a class Car with members brand and price.
// Create multiple objects of the class and display their information.
#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    double price;

public:
    void setCarInfo(string b, double p) {
        brand = b;
        price = p;
    }

    void displayCarInfo() {
        cout << "Brand: " << brand << " | Price: $" << price << endl;
    }
};

int main() {
    Car car1, car2, car3;

    car1.setCarInfo("Toyota Camry", 28500.0);
    car2.setCarInfo("Honda Civic", 24000.0);
    car3.setCarInfo("Tesla Model 3", 38900.0);

    cout << "--- Car Inventory ---" << endl;
    car1.displayCarInfo();
    car2.displayCarInfo();
    car3.displayCarInfo();

    return 0;
}
