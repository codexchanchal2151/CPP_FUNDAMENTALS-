#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

void computeAndPrint(int x, int y, int (*op)(int, int), const char* label) {
    cout << label << ": " << op(x, y) << "\n";
}

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    computeAndPrint(a, b, add, "Sum");
    computeAndPrint(a, b, multiply, "Product");

    return 0;
}
