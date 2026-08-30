#include <bits/stdc++.h>
using namespace std;

int main() {

    int T;
    cin >> T;

    while (T--) {

        string s;
        cin >> s;

        int freq[26] = {0};

        // Count characters
        for (char c : s) {
            freq[c - 'a']++;
        }

        // Print in alphabetical order
        for (int i = 0; i < 26; i++) {

            if (freq[i] > 0) {
                cout << char('a' + i)
                     << ":" << freq[i] << " ";
            }
        }

        cout << "\n";
    }

    return 0;
}