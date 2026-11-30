// Program 6: Write a C++ function to search an element using a binary search technique.
#include <iostream>
using namespace std;

int binarySearch(const int arr[], int size, int target) {
    int low = 0, high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int size, target;
    cout << "Enter the number of elements: ";
    cin >> size;

    int arr[100];
    cout << "Enter " << size << " elements in sorted ascending order: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> target;

    int index = binarySearch(arr, size, target);
    if (index != -1) {
        cout << "Element found at index " << index << "." << endl;
    } else {
        cout << "Element not found in the array." << endl;
    }

    return 0;
}
