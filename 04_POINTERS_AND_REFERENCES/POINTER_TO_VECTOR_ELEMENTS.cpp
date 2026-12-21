#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int* ptr = nums.data();
    int* endPtr = ptr + nums.size();

    cout << "Doubled values via pointer traversal:\n";
    for (int* p = ptr; p < endPtr; p++) {
        *p *= 2;
        cout << *p << " ";
    }
    cout << "\n";

    return 0;
}
