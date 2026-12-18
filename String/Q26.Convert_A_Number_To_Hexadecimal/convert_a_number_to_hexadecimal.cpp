
#include <bits/stdc++.h>
using namespace std;

string toHex(int num) {
    unsigned int n = num;
    string s = "";

    if (num == 0) {
        return "0";
    }

    while (n > 0) {
        int rem = n % 16;
        char ch;

        if (rem < 10) {
            ch = rem + '0';
        }
        else {
            ch = rem - 10 + 'a';
        }

        s.push_back(ch);
        n /= 16;
    }

    reverse(s.begin(), s.end());

    return s;
}

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    cout << "Hexadecimal: " << toHex(num);

    return 0;
}
