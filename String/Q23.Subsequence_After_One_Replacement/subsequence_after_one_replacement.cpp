#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool canMakeSubsequence(string s, string t) {
    int n = s.size(), m = t.size();

    vector<int> pre(n + 1, m + 1), suf(n + 1, -1);

    pre[0] = 0;

    // Prefix matching
    for (int j = 0, k = 0; j < m && k < n; j++) {
        if (t[j] == s[k]) {
            pre[++k] = j + 1;
        }
    }

    // Suffix matching
    suf[n] = m;

    for (int j = m - 1, k = n; j >= 0 && k > 0; j--) {
        if (t[j] == s[k - 1]) {
            suf[--k] = j;
        }
    }

    // Check if one character can be replaced
    for (int p = 0; p < n; p++) {
        if (pre[p] < suf[p + 1]) {
            return true;
        }
    }

    return false;
}

int main() {
    string s, t;

    cout << "Enter string s: ";
    cin >> s;

    cout << "Enter string t: ";
    cin >> t;

    if (canMakeSubsequence(s, t)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}