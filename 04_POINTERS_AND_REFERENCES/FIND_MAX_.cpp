#include <iostream>
using namespace std;

// Computes min, max, and sum using pointer arithmetic on the array
void analyzeArray(const int* arr, int size, int* minVal, int* maxVal, int* sumVal) {
    if (arr == nullptr || size <= 0) {
        return;
    }

    *minVal = *arr;
    *maxVal = *arr;
    *sumVal = 0;

    const int* ptr = arr;
    for (int i = 0; i < size; ++i) {
        int current = *(ptr + i);
        if (current < *minVal) {
            *minVal = current;
        }
        if (current > *maxVal) {
            *maxVal = current;
        }
        *sumVal += current;
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid array size!" << endl;
        return 1;
    }

    int* arr = new int[n];
    int* p = arr;

    cout << "Enter " << n << " integers:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> *(p + i);
    }

    int minVal = 0, maxVal = 0, sumVal = 0;
    analyzeArray(arr, n, &minVal, &maxVal, &sumVal);
    double average = static_cast<double>(sumVal) / n;

    cout << "\n--- Pointer Analysis Result ---" << endl;
    cout << "Minimum element: " << minVal << endl;
    cout << "Maximum element: " << maxVal << endl;
    cout << "Sum of elements: " << sumVal << endl;
    cout << "Average value  : " << average << endl;

    delete[] arr;
    arr = nullptr;
    p = nullptr;

    return 0;
}
