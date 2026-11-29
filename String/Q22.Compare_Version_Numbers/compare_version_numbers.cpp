
#include <iostream>
#include <string>
using namespace std;

int compareVersion(string version1, string version2) {
    int i = 0, j = 0;

    while(i < version1.length() || j < version2.length()) {
        int num1 = 0, num2 = 0;

        while(i < version1.length() && version1[i] != '.') {
            int digit = version1[i] - '0';
            num1 = num1 * 10 + digit;
            i++;
        }

        while(j < version2.length() && version2[j] != '.') {
            int digit = version2[j] - '0';
            num2 = num2 * 10 + digit;
            j++;
        }

        if(num1 > num2) {
            return 1;
        }
        else if(num1 < num2) {
            return -1;
        }

        if(i < version1.length() && version1[i] == '.') {
            i++;
        }

        if(j < version2.length() && version2[j] == '.') {
            j++;
        }
    }

    return 0;
}

int main() {
    string version1, version2;

    cout << "Enter first version: ";
    cin >> version1;

    cout << "Enter second version: ";
    cin >> version2;

    int result = compareVersion(version1, version2);

    cout << "Result: " << result;

    return 0;
}
