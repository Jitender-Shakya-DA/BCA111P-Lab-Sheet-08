// Program 3: Write a C++ function to apply the bubble sort technique on an array.
#include <iostream>
using namespace std;

void bubbleSort(int arr[], int size) {
    for (int pass = 0; pass < size - 1; pass++) {
        bool swapped = false;
        for (int i = 0; i < size - pass - 1; i++) {
            if (arr[i] > arr[i + 1]) {
                int temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

int main() {
    int arraySize;
    cout << "Enter the number of elements: ";
    cin >> arraySize;

    int numbers[100];
    cout << "Enter " << arraySize << " integers: ";
    for (int i = 0; i < arraySize; i++) {
        cin >> numbers[i];
    }

    bubbleSort(numbers, arraySize);

    cout << "Sorted array (Ascending): ";
    for (int i = 0; i < arraySize; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
