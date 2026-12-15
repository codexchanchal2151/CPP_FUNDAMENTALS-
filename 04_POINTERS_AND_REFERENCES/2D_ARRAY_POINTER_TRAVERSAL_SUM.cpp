#include <iostream>
using namespace std;

// Traverses a 2D array using a pointer-to-pointer and computes total & row sums
long long sum2DArray(int** matrix, int rows, int cols, long long* rowSums) {
    long long totalSum = 0;

    for (int i = 0; i < rows; ++i) {
        int* rowPtr = *(matrix + i);  // Pointer to the i-th row
        long long currentRowSum = 0;

        for (int j = 0; j < cols; ++j) {
            currentRowSum += *(rowPtr + j);  // Pointer arithmetic for column access
        }

        *(rowSums + i) = currentRowSum;
        totalSum += currentRowSum;
    }

    return totalSum;
}

int main() {
    int rows, cols;
    cout << "Enter number of rows: ";
    if (!(cin >> rows) || rows <= 0) {
        cout << "Invalid number of rows!" << endl;
        return 1;
    }

    cout << "Enter number of columns: ";
    if (!(cin >> cols) || cols <= 0) {
        cout << "Invalid number of columns!" << endl;
        return 1;
    }

    // Dynamic allocation of 2D array using double pointer
    int** matrix = new int*[rows];
    for (int i = 0; i < rows; ++i) {
        *(matrix + i) = new int[cols];
    }

    cout << "\nEnter elements of the " << rows << "x" << cols << " matrix:" << endl;
    for (int i = 0; i < rows; ++i) {
        int* rowPtr = *(matrix + i);
        for (int j = 0; j < cols; ++j) {
            cin >> *(rowPtr + j);
        }
    }

    // Display 2D array via pointer arithmetic
    cout << "\n--- 2D Array Traversal (Using Pointers) ---" << endl;
    for (int i = 0; i < rows; ++i) {
        int* rowPtr = *(matrix + i);
        for (int j = 0; j < cols; ++j) {
            cout << *(rowPtr + j) << "\t";
        }
        cout << endl;
    }

    long long* rowSums = new long long[rows];
    long long totalSum = sum2DArray(matrix, rows, cols, rowSums);

    cout << "\n--- Sum Results ---" << endl;
    for (int i = 0; i < rows; ++i) {
        cout << "Row " << i + 1 << " sum: " << *(rowSums + i) << endl;
    }
    cout << "Total sum of 2D array: " << totalSum << endl;

    // Clean up dynamically allocated memory
    for (int i = 0; i < rows; ++i) {
        delete[] *(matrix + i);
    }
    delete[] matrix;
    delete[] rowSums;

    return 0;
}
