
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
    vector<int> temp = nums;
    sort(temp.begin(), temp.end());

    vector<int> ans;
    unordered_map<int, int> mp;

    for(int i = 0; i < temp.size(); i++){
        mp.insert({temp[i], i});
    }

    for(int i = 0; i < nums.size(); i++){
        ans.push_back(mp[nums[i]]);
    }

    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    vector<int> ans = smallerNumbersThanCurrent(nums);

    for(int x : ans){
        cout << x << " ";
    }

    return 0;
}
