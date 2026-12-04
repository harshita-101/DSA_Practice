
#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> buildArray(vector<int>& target, int n) {
    vector<string> ans;
    int j = 0;

    for(int i = 1; i <= n; i++) {

        if(j < target.size() && i == target[j]) {
            ans.push_back("Push");
            j++;
        }
        else {
            ans.push_back("Push");
            ans.push_back("Pop");
        }

        if(j == target.size()) {
            break;
        }
    }

    return ans;
}

int main() {
    int n, m;
    cout << "Enter n: ";
    cin >> n;

    cout << "Enter target size: ";
    cin >> m;

    vector<int> target(m);

    cout << "Enter target elements: ";
    for(int i = 0; i < m; i++) {
        cin >> target[i];
    }

    vector<string> ans = buildArray(target, n);

    cout << "Operations: ";
    for(string op : ans) {
        cout << op << " ";
    }

    return 0;
}
