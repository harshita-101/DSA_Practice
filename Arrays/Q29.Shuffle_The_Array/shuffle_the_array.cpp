
#include <iostream>
#include <vector>
using namespace std;

vector<int> shuffle(vector<int>& nums, int n) {
    int i = 0, j = n;
    vector<int> ans;

    while(i < n) {
        ans.push_back(nums[i]);
        ans.push_back(nums[j]);

        i++;
        j++;
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(2 * n);

    for(int i = 0; i < 2 * n; i++) {
        cin >> nums[i];
    }

    vector<int> ans = shuffle(nums, n);

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}
