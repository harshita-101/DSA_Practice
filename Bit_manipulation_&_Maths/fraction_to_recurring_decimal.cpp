#include <iostream>
#include <string>
#include <unordered_map>
#include <climits>
using namespace std;

string fractionToDecimal(int numerator, int denominator) {

    if (numerator == 0) {
        return "0";
    }

    string ans = "";

    // Handle negative sign
    if ((numerator < 0) != (denominator < 0)) {
        ans += "-";
    }

    // Convert to long long to avoid integer overflow
    long long num = llabs((long long)numerator);
    long long den = llabs((long long)denominator);

    // Integer part
    ans += to_string(num / den);

    long long remainder = num % den;

    if (remainder == 0) {
        return ans;
    }

    ans += ".";

    unordered_map<long long, int> mp;

    while (remainder != 0) {

        // Repeating remainder found
        if (mp.find(remainder) != mp.end()) {
            ans.insert(mp[remainder], "(");
            ans += ")";
            break;
        }

        // Store remainder and its position
        mp[remainder] = ans.length();

        remainder *= 10;

        // Calculate next decimal digit
        ans += to_string(remainder / den);

        // Update remainder
        remainder %= den;
    }

    return ans;
}

int main() {
    int numerator, denominator;

    cout << "Enter numerator and denominator: ";
    cin >> numerator >> denominator;

    cout << fractionToDecimal(numerator, denominator);

    return 0;
}