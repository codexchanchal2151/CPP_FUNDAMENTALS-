#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void moveZeroes(vector<int>& arr) {
    int insertPos = 0;

    for (int i = 0; i < static_cast<int>(arr.size()); ++i) {
        if (arr[i] != 0) {
            swap(arr[i], arr[insertPos]);
            ++insertPos;
        }
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    moveZeroes(arr);

    cout << "After moving zeroes to end: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
