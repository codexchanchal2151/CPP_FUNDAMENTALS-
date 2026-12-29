#include <iostream>
#include <vector>
#include <string>
using namespace std;

string longestCommonPrefix(const vector<string>& words) {
    if (words.empty()) return "";

    string prefix = words[0];
    for (size_t i = 1; i < words.size(); ++i) {
        while (words[i].find(prefix) != 0) {
            prefix.pop_back();
            if (prefix.empty()) return "";
        }
    }
    return prefix;
}

int main() {
    int n;
    cout << "Enter number of strings: ";
    cin >> n;

    vector<string> words(n);
    cout << "Enter strings: ";
    for (int i = 0; i < n; ++i) {
        cin >> words[i];
    }

    string lcp = longestCommonPrefix(words);
    if (lcp.empty()) {
        cout << "Koi common prefix nahi hai." << endl;
    } else {
        cout << "Longest Common Prefix: " << lcp << endl;
    }

    return 0;
}
