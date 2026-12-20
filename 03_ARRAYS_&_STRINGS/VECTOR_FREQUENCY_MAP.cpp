#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    unordered_map<int, int> freq;
    for (int x : arr) {
        freq[x]++;
    }

    cout << "Element frequencies:\n";
    for (const auto& [val, count] : freq) {
        cout << val << " -> " << count << "\n";
    }

    return 0;
}
