#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20;

    // 1. Pointer to const data: cannot change value, CAN change address
    const int* ptrToConst = &a;
    cout << "Pointer to const value: " << *ptrToConst << endl;
    // *ptrToConst = 15; // Error: value is read-only
    ptrToConst = &b;     // Allowed
    cout << "After redirecting: " << *ptrToConst << endl;

    // 2. Const pointer: CAN change value, cannot change address
    int* const constPtr = &a;
    *constPtr = 30;      // Allowed
    // constPtr = &b;    // Error: pointer itself is constant
    cout << "Const pointer modified value of a: " << *constPtr << endl;

    // 3. Const pointer to const data: cannot change value OR address
    const int* const constPtrToConst = &b;
    cout << "Const pointer to const value: " << *constPtrToConst << endl;
    // *constPtrToConst = 40; // Error
    // constPtrToConst = &a;  // Error

    return 0;
}
