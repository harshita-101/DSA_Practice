#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

string kthDistinct(vector<string>& arr, int k) {
    unordered_map<string, int> freq;

    for (int i = 0; i < arr.size(); i++) {
        freq[arr[i]]++;
    }

    int count = 0;

    for (int i = 0; i < arr.size(); i++) {
        if (freq[arr[i]] == 1) {
            count++;

            if (count == k) {
                return arr[i];
            }
        }
    }

    return "";
}

int main() {
    int n, k;
    cin >> n;

    vector<string> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> k;

    cout << kthDistinct(arr, k) << endl;

    return 0;
}