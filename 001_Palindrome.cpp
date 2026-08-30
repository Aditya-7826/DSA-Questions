#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s) {

    int left = 0;
    int right = s.length() - 1;

    while (left < right) {

        if (tolower(s[left]) != tolower(s[right])) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {

    int T;
    cin >> T;

    while (T--) {

        string s;
        cin >> s;

        if (isPalindrome(s))
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}