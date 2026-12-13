#include <iostream>
#include <string>
using namespace std;

string replaceDigits(string s) {
    for(int i = 1; i < s.length(); i += 2) {
        int x = s[i] - '0';
        s[i] = s[i - 1] + x;
    }

    return s;
}

int main() {
    string s;
    cin >> s;

    cout << replaceDigits(s);

    return 0;
}