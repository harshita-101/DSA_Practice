
#include <bits/stdc++.h>
using namespace std;

bool isPrefixString(string s, vector<string>& words) {
    string ans = "";

    for (int i = 0; i < words.size(); i++) {
        ans += words[i];

        if (ans == s) {
            return true;
        }

        if (ans.length() > s.length()) {
            return false;
        }
    }

    return false;
}

int main() {
    string s;
    int n;

    cout << "Enter string: ";
    cin >> s;

    cout << "Enter number of words: ";
    cin >> n;

    vector<string> words(n);

    cout << "Enter words: ";
    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }

    if (isPrefixString(s, words)) {
        cout << "true";
    }
    else {
        cout << "false";
    }

    return 0;
}
