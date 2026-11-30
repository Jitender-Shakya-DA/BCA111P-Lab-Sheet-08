// Program 8: Write a C++ function to find out the sum of diagonal numbers in matrix.
#include <iostream>
using namespace std;

int primaryDiagonalSum(int matrix[20][20], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += matrix[i][i];
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter the order of the square matrix (N x N): ";
    cin >> n;

    int matrix[20][20];
    cout << "Enter matrix elements:" << endl;
    for (int r = 0; r < n; r++) {
        for (int c = 0; c < n; c++) {
            cin >> matrix[r][c];
        }
    }

    int diagSum = primaryDiagonalSum(matrix, n);
    cout << "Sum of primary diagonal elements = " << diagSum << endl;

    return 0;
}
