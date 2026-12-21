#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const char* words[4] = {"banana", "apple", "mango", "cherry"};

    // Sort pointers without copying full strings
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (strcmp(words[i], words[j]) > 0) {
                const char* temp = words[i];
                words[i] = words[j];
                words[j] = temp;
            }
        }
    }

    cout << "Sorted strings via pointer array:\n";
    for (int i = 0; i < 4; i++) {
        cout << words[i] << "\n";
    }

    return 0;
}
