#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    int freq[256] = {0};
    for (unsigned char ch : s) {
        if (ch != ' ') freq[ch]++;
    }

    cout << "Character frequencies:\n";
    for (int i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            cout << (char)i << " -> " << freq[i] << "\n";
        }
    }

    return 0;
}
