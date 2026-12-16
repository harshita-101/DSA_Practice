
#include <iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

string multiply(string num1, string num2) {
    int n = num1.size();
    int m = num2.size();

    vector<int> result(n + m, 0);

    for (int i = n - 1; i >= 0; i--) {
        for (int j = m - 1; j >= 0; j--) {

            int sum = (num1[i] - '0') * (num2[j] - '0')
                      + result[i + j + 1];

            result[i + j + 1] = sum % 10;
            result[i + j] += sum / 10;
        }
    }

    string ans = "";

    for (int i = 0; i < result.size(); i++) {
        if (ans.empty() && result[i] == 0) {
            continue;
        }

        ans += to_string(result[i]);
    }

    if (ans.empty()) {
        return "0";
    }

    return ans;
}

int main() {
    string num1 = "123";
    string num2 = "456";

    cout << multiply(num1, num2);

    return 0;
}
