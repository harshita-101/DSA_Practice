# Q2. Shuffle the Array

**LeetCode Problem:** [1470. Shuffle the Array](https://leetcode.com/problems/shuffle-the-array/)

**Difficulty:** Easy  
**Topic:** Arrays, Two Pointers

## Problem Statement

Given an array `nums` consisting of `2n` elements in the form `[x1, x2, ..., xn, y1, y2, ..., yn]`, return the array in the form `[x1, y1, x2, y2, ..., xn, yn]`.

## Example

**Input:**
```text
nums = [2, 5, 1, 3, 4, 7], n = 3
```

**Output:**
```text
[2, 3, 5, 4, 1, 7]
```

## Approach: Two Pointers

1. Initialize two pointers:
   - `i = 0` for the first half.
   - `j = n` for the second half.
2. Create an empty vector `ans`.
3. Use a while loop until `i < n`.
4. Add `nums[i]` and `nums[j]` alternately to `ans`.
5. Increment both pointers.
6. Return the answer vector.

## C++ Code

```cpp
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
```

## Complexity Analysis

- **Time Complexity:** O(n) – Each element is accessed once.
- **Space Complexity:** O(n) – Extra vector stores `2n` elements.

## Key Learning

- Two Pointers Technique
- Array Traversal
- Vector and `push_back()`
- Alternating elements from two halves

**Status:** ✅ Solved  
**Approach:** Optimized