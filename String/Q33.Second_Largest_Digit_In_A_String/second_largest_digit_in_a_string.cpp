#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int secondHighest(string s) {
    int largest = -1;
    int secondLargest = -1;

    for (int i = 0; i < s.length(); i++) {
        if (isdigit(s[i])) {
            int digit = s[i] - '0';

            if (digit > largest) {
                secondLargest = largest;
                largest = digit;
            }
            else if (digit < largest && digit > secondLargest) {
                secondLargest = digit;
            }
        }
    }

    return secondLargest;
}

int main() {
    string s;
    cin >> s;

    cout << secondHighest(s) << endl;

    return 0;
}