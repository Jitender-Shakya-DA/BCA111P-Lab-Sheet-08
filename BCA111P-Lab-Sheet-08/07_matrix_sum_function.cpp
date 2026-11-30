// Program 7: Write a C++ function to find the sum of two matrix.
#include <iostream>
using namespace std;

void addMatrices(int matA[20][20], int matB[20][20], int result[20][20], int rows, int cols) {
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            result[r][c] = matA[r][c] + matB[r][c];
        }
    }
}

int main() {
    int rows, cols;
    cout << "Enter rows and columns for matrices: ";
    cin >> rows >> cols;

    int a[20][20], b[20][20], sum[20][20];

    cout << "Enter elements of Matrix A:" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cin >> a[r][c];
        }
    }

    cout << "Enter elements of Matrix B:" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cin >> b[r][c];
        }
    }

    addMatrices(a, b, sum, rows, cols);

    cout << "Sum of the two matrices:" << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cout << sum[r][c] << "\t";
        }
        cout << endl;
    }

    return 0;
}
