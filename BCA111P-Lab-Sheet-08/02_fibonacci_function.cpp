// Program 2: Write a C++ function to print the Fibonacci series.
#include <iostream>
using namespace std;

void printFibonacci(int totalTerms) {
    if (totalTerms <= 0) {
        cout << "Number of terms must be greater than zero." << endl;
        return;
    }

    long long firstTerm = 0, secondTerm = 1;
    cout << "Fibonacci Series: ";
    for (int i = 0; i < totalTerms; i++) {
        cout << firstTerm << " ";
        long long nextTerm = firstTerm + secondTerm;
        firstTerm = secondTerm;
        secondTerm = nextTerm;
    }
    cout << endl;
}

int main() {
    int terms;
    cout << "Enter the number of terms: ";
    cin >> terms;

    printFibonacci(terms);
    return 0;
}
