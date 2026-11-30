// Program 1: Write a C++ function to find a prime number.
#include <iostream>
using namespace std;

bool isPrime(int number) {
    if (number <= 1) return false;
    for (int divisor = 2; divisor * divisor <= number; divisor++) {
        if (number % divisor == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int inputNumber;
    cout << "Enter a positive integer: ";
    cin >> inputNumber;

    if (isPrime(inputNumber)) {
        cout << inputNumber << " is a prime number." << endl;
    } else {
        cout << inputNumber << " is not a prime number." << endl;
    }

    return 0;
}
