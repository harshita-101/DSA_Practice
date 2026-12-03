# Smaller Numbers Than Current

**Problem:** LeetCode 1365 – How Many Numbers Are Smaller Than the Current Number

**Difficulty:** Easy

## Approach: Sorting + Unordered Map

1. Create a copy of the original array.
2. Sort the copied array in ascending order.
3. Store each unique number and its first index in an `unordered_map`.
4. The first index represents how many numbers are smaller than the current number.
5. Traverse the original array and store the corresponding map value in the answer vector.

## Example

**Input:**
```cpp
nums = [8, 1, 2, 2, 3]
```

**Output:**
```cpp
[4, 0, 1, 1, 3]
```

## Complexity Analysis

- **Time Complexity:** O(n log n) – Sorting takes O(n log n), and map operations take O(n) average time.
- **Space Complexity:** O(n) – Temporary array, unordered map and answer vector.

## Concepts Used
- Vector
- Sorting
- Unordered Map
- Array Traversal
- Hashing

**Status:** ✅ Solved