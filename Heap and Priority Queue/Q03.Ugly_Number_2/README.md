# Q264. Ugly Number II

## Problem
Given an integer `n`, return the nth ugly number.

An ugly number is a positive integer whose prime factors are limited to `2`, `3`, and `5`.

Note: `1` is considered an ugly number.

## Examples

**Example 1:**
```text
Input: n = 10
Output: 12
```

**Explanation:**
The first 10 ugly numbers are:
```text
[1, 2, 3, 4, 5, 6, 8, 9, 10, 12]
```

**Example 2:**
```text
Input: n = 1
Output: 1
```

## Approach: Min Heap + Unordered Set

1. Create a Min Priority Queue to always extract the smallest number.
2. Initialize the heap with `1`, the first ugly number.
3. Use an `unordered_set` to avoid inserting duplicate numbers.
4. Extract the smallest number from the heap.
5. Generate three new candidates by multiplying the extracted number by `2`, `3`, and `5`.
6. Insert each candidate into the heap only if it has not already been visited.
7. Repeat the process `n` times.
8. Return the last extracted number.

## C++ Concepts Used
- Priority Queue (Min Heap)
- Unordered Set
- Greedy Sequence Generation
- Duplicate Handling
- STL Containers

## Complexity Analysis

Let `n` be the required position in the ugly number sequence.

- **Time Complexity:** O(n log n) expected, considering heap operations and average O(1) set operations.
- **Space Complexity:** O(n) expected for storing generated ugly numbers in the heap and set.

## Key Learning
- Using a Min Heap to retrieve the smallest element efficiently.
- Generating numbers using multiplication by fixed factors.
- Preventing duplicate values with an Unordered Set.
- Understanding priority queue operations in C++.

## Status
- Difficulty: Medium
- Language: C++
- Approach: Min Heap + Unordered Set
- Solved: ✅