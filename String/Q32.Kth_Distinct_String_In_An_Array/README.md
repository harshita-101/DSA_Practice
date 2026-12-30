# Q2053. Kth Distinct String in an Array

## Problem
Given an array of strings `arr` and an integer `k`, return the kth distinct string in the array.

A distinct string is a string that appears exactly once in the array.

The order of strings must be maintained as they appear in the original array.

If fewer than `k` distinct strings exist, return an empty string `""`.

## Examples

**Example 1:**
```text
Input: arr = ["d","b","c","b","c","a"], k = 2
Output: "a"
```

**Example 2:**
```text
Input: arr = ["aaa","aa","a"], k = 1
Output: "aaa"
```

**Example 3:**
```text
Input: arr = ["a","b","a"], k = 3
Output: ""
```

## Approach: Hash Map (Frequency Counting)

1. Create an `unordered_map<string, int>` to store the frequency of each string.
2. Traverse the array and count the occurrences of every string.
3. Traverse the original array again to maintain its original order.
4. Check whether the frequency of the current string is exactly `1`.
5. Increment the distinct string counter when a distinct string is found.
6. If the counter becomes equal to `k`, return the current string.
7. If no kth distinct string is found, return an empty string `""`.

## C++ Concepts Used
- Strings
- Vectors
- Unordered Map
- Hashing
- Frequency Counting
- Array Traversal

## Complexity Analysis

Let `n` be the number of strings in the array.

- **Time Complexity:** O(n) average, assuming average O(1) hash-map operations and bounded string length.
- **Space Complexity:** O(n) for storing string frequencies.

## Key Learning
- Using an unordered map to count string frequencies.
- Identifying elements that appear exactly once.
- Maintaining the original array order.
- Finding the kth distinct element efficiently.

## Status
- Difficulty: Easy
- Language: C++
- Approach: Hash Map
- Solved: ✅