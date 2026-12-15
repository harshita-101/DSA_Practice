# LeetCode 219 – Contains Duplicate II

## Problem Statement
Given an integer array `nums` and an integer `k`, determine whether there are two distinct indices `i` and `j` such that:
- `nums[i] == nums[j]`
- `abs(i - j) <= k`

Return `true` if such a pair exists; otherwise, return `false`.

## Approach
- Traverse the array.
- Keep track of previously visited elements and their indices.
- Check whether the current element has appeared before.
- Calculate the difference between the current and previous indices.
- If the difference is less than or equal to `k`, return `true`.
- Otherwise, update the element's latest index.
- If no valid pair is found, return `false`.

## Example

**Input:**
```text
nums = [1, 2, 3, 1]
k = 3
```

**Output:**
```text
true
```

**Explanation:** The element `1` appears at indices `0` and `3`. Their difference is `3`, which is equal to `k`.

## Code
bool containsNearbyDuplicate(vector<int>& nums, int k) {
    unordered_map<int, int> mp;

    for (int i = 0; i < nums.size(); i++) {
        if (mp.find(nums[i]) != mp.end()) {
            if (i - mp[nums[i]] <= k) {
                return true;
            }
        }

        mp[nums[i]] = i;
    }

    return false;
}

## Complexity Analysis
- **Time Complexity:** O(n) – Traverse the array once.
- **Space Complexity:** O(n) – Store elements and their indices.

## Key Concepts
- Arrays
- Hash Map (`unordered_map`)
- Index Tracking
- Hashing

## LeetCode Topics
`Array` `Hash Table` `Sliding Window`
