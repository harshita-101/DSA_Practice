
#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

long long maxProduct(vector<int>& nums) {
    int maxAbs1 = 0;
    int maxAbs2 = 0;

    for (int x : nums) {
        int val = abs(x);

        if (val > maxAbs1) {
            maxAbs2 = maxAbs1;
            maxAbs1 = val;
        }
        else if (val > maxAbs2) {
            maxAbs2 = val;
        }
    }

    return 1LL * 100000 * maxAbs1 * maxAbs2;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << maxProduct(nums) << endl;

    return 0;
}
