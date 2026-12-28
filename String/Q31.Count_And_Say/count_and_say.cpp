#include <iostream>
#include <string>
using namespace std;

string countAndSay(int n) {
    if (n == 1) {
        return "1";
    }

    string s = "1";

    for (int i = 1; i < n; i++) {
        string temp = "";
        int j = 0;

        while (j < s.length()) {
            int count = 1;

            while (j + 1 < s.length() && s[j] == s[j + 1]) {
                count++;
                j++;
            }

            temp += to_string(count) + s[j];
            j++;
        }

        s = temp;
    }

    return s;
}

int main() {
    int n;
    cin >> n;

    cout << countAndSay(n) << endl;

    return 0;
}