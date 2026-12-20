#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n, target;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << "Enter target sum: ";
    cin >> target;

    unordered_map<int, int> seen; // value -> index
    for (int i = 0; i < n; i++) {
        int need = target - nums[i];
        if (seen.count(need)) {
            cout << "Pair found at indices: " << seen[need] << " and " << i << "\n";
            return 0;
        }
        seen[nums[i]] = i;
    }

    cout << "No pair found with the given target.\n";
    return 0;
}
