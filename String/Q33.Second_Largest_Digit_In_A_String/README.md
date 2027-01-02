# Q1796. Second Largest Digit in a String

## Problem
Given an alphanumeric string `s`, return the second largest numerical digit that appears in the string.

If the second largest distinct digit does not exist, return `-1`.

Note: Duplicate digits are considered only once when finding the second largest digit.

## Examples

**Example 1:**
```text
Input: s = "dfa12321afd"
Output: 2
```

**Explanation:**

The digits present are `1, 2, 3, 2, 1`.

Distinct digits: `[1, 2, 3]`

The second largest digit is `2`.

**Example 2:**
```text
Input: s = "abc1111"
Output: -1
```

**Explanation:**

Only one distinct digit (`1`) exists, so the second largest digit does not exist.

## Approach: Single Traversal

1. Initialize two variables, `largest` and `secondLargest`, with `-1`.
2. Traverse the string character by character.
3. Use `isdigit()` to check whether the current character is a digit.
4. Convert the character into an integer using `s[i] - '0'`.
5. If the current digit is greater than `largest`:
   - Update `secondLargest` with the previous `largest`.
   - Update `largest` with the current digit.
6. Otherwise, if the current digit is smaller than `largest` but greater than `secondLargest`, update `secondLargest`.
7. Return `secondLargest`.

## C++ Concepts Used
- Strings
- String Traversal
- `isdigit()` Function
- Character to Integer Conversion
- Conditional Statements
- Largest and Second Largest Tracking

## Complexity Analysis

Let `n` be the length of the string.

- **Time Complexity:** O(n), because the string is traversed once.
- **Space Complexity:** O(1), because only two variables are used.

## Key Learning
- Extracting numerical digits from an alphanumeric string.
- Finding the second largest distinct digit without sorting.
- Handling duplicate digits.
- Maintaining the largest and second largest values in a single traversal.

## Status
- Difficulty: Easy
- Language: C++
- Approach: Single Traversal
- Solved: ✅