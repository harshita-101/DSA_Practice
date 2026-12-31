# Q2558. Take Gifts From the Richest Pile

## Problem
Given an integer array `gifts`, where each element represents the number of gifts in a pile, and an integer `k`, perform the following operation exactly `k` times:

1. Choose the pile containing the maximum number of gifts.
2. Replace its value with the floor of its square root.

Return the total number of gifts remaining after `k` seconds.

## Examples

**Example 1:**
```text
Input: gifts = [25,64,9,4,100], k = 4
Output: 29
```

**Explanation:**

The maximum pile is selected in each operation:

- 100 → 10
- 64 → 8
- 25 → 5
- 10 → 3

Final array: `[5,8,9,4,3]`

Total = 29.

**Example 2:**
```text
Input: gifts = [1,1,1,1], k = 4
Output: 4
```

## Approach: Max Heap (Priority Queue)

1. Create a Max Priority Queue to maintain the largest pile at the top.
2. Insert all elements of the `gifts` array into the heap.
3. Repeat the following operations `k` times:
   - Extract the maximum element using `top()`.
   - Remove it using `pop()`.
   - Calculate its square root using `sqrt()`.
   - Insert the new value back into the heap.
4. After completing all operations, calculate the sum of all remaining heap elements.
5. Return the total sum.

## C++ Concepts Used
- Priority Queue
- Max Heap
- `sqrt()` Function
- Heap Insertion and Deletion
- Array Traversal
- Sum Calculation

## Complexity Analysis

Let `n` be the number of piles and `k` be the number of operations.

- **Time Complexity:** O((n + k) log n)
  - Building the heap through individual insertions: O(n log n).
  - Performing k operations: O(k log n).
  - Calculating the final sum: O(n log n).

- **Space Complexity:** O(n) for storing elements in the priority queue.

## Key Learning
- Using a Max Heap to efficiently retrieve the largest element.
- Applying priority queue operations.
- Replacing the maximum value after every operation.
- Using `sqrt()` to calculate the floor square root for positive integers.
- Calculating the sum of remaining elements.

## Status
- Difficulty: Easy
- Language: C++
- Approach: Max Heap + Priority Queue
- Solved: ✅