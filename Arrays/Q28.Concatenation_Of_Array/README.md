# Q1. Concatenation of Array

**LeetCode Problem:** [1929. Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/)

**Difficulty:** Easy  
**Topic:** Arrays

## Problem Statement
Given an integer array `nums` of length `n`, create a new array `ans` of length `2n` such that:

- `ans[i] = nums[i]`
- `ans[i + n] = nums[i]`

In simple words, concatenate the array with itself.

## Example

**Input:**
```text
nums = [1, 2, 1]
```

**Output:**
```text
[1, 2, 1, 1, 2, 1]
```

## Approach: Modulo Operator

1. Calculate the size of the original array.
2. Create a new array of size `2*n`.
3. Run a loop from `0` to `2*n - 1`.
4. Use `i % n` to access the original array elements twice.
5. Return the resulting array.

## C++ Code

```cpp
vector<int> getConcatenation(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans(2 * n);

    for(int i = 0; i < 2 * n; i++) {
        ans[i] = nums[i % n];
    }

    return ans;
}
```

## Complexity Analysis

- **Time Complexity:** O(n) – One loop runs `2*n` times.
- **Space Complexity:** O(n) – A new array of size `2*n` is created.

## Key Learning
- Array traversal
- Vector initialization
- Modulo operator (`%`)
- Index manipulation

**Status:** ✅ Solved  
**Approach:** Optimized