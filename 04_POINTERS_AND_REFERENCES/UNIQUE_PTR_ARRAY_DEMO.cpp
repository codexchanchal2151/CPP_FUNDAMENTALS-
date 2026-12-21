#include <iostream>
#include <memory>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    unique_ptr<int[]> arr = make_unique<int[]>(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    cout << "Sum (managed by unique_ptr): " << sum << "\n";
    return 0;
}
