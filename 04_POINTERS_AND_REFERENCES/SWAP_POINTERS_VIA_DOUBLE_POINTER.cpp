#include <iostream>
using namespace std;

// Swaps which variable p1 and p2 point to by taking pointers to pointers
void swapPointers(int **pp1, int **pp2) {
    int *temp = *pp1;
    *pp1 = *pp2;
    *pp2 = temp;
}

int main() {
    int a = 10;
    int b = 20;

    int *ptrA = &a;
    int *ptrB = &b;

    cout << "Before swapping pointers:" << endl;
    cout << "ptrA points to value: " << *ptrA << " (address " << ptrA << ")" << endl;
    cout << "ptrB points to value: " << *ptrB << " (address " << ptrB << ")" << endl;

    // Pass addresses of ptrA and ptrB
    swapPointers(&ptrA, &ptrB);

    cout << "\nAfter swapping pointers (a and b themselves remain unchanged):" << endl;
    cout << "ptrA points to value: " << *ptrA << " (address " << ptrA << ")" << endl;
    cout << "ptrB points to value: " << *ptrB << " (address " << ptrB << ")" << endl;
    cout << "Actual values: a = " << a << ", b = " << b << endl;

    return 0;
}
