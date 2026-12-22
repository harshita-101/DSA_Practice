#include <iostream>
#include <vector>
using namespace std;

string convert(string s, int numRows) {
    if (numRows == 1 || numRows >= s.length()) {
        return s;
    }

    vector<string> rows(numRows);
    int currentRow = 0;
    int direction = 1;

    for (int i = 0; i < s.length(); i++) {
        rows[currentRow] += s[i];

        if (currentRow == 0) {
            direction = 1;
        }
        else if (currentRow == numRows - 1) {
            direction = -1;
        }

        currentRow += direction;
    }

    string ans = "";

    for (int i = 0; i < numRows; i++) {
        ans += rows[i];
    }

    return ans;
}

int main() {
    string s;
    int numRows;

    cout << "Enter string: ";
    cin >> s;

    cout << "Enter number of rows: ";
    cin >> numRows;

    cout << "Converted string: " << convert(s, numRows);

    return 0;
}