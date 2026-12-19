# LeetCode 1961 – Check If String Is a Prefix of Array

## Problem Statement
Given a string `s` and an array of strings `words`, determine whether `s` can be formed by concatenating the first `k` strings of `words`, where `k` is positive.

Return `true` if `s` is a prefix string of `words`; otherwise, return `false`.

## Approach – String Concatenation

1. Create an empty string `ans`.
2. Traverse the `words` array from left to right.
3. Append each word to `ans`.
4. Check whether `ans` is equal to `s`.
5. If `ans` becomes longer than `s`, return `false`.
6. If no matching prefix is found, return `false`.

## Example 1

**Input:**
```text
s = "iloveleetcode"
words = ["i", "love", "leetcode", "apples"]
```

**Output:**
```text
true
```

**Explanation:**

Concatenating the first three words gives `"iloveleetcode"`, which matches `s`.

## Example 2

**Input:**
```text
s = "iloveleetcode"
words = ["apples", "i", "love", "leetcode"]
```

**Output:**
```text
false
```

**Explanation:**

No prefix of `words` can form the string `s`.

## Complexity Analysis

- **Time Complexity:** O(|s|) – Each character is processed at most once, excluding constant overhead.
- **Space Complexity:** O(|s|) – Stores the concatenated string.

## Key Concepts
- String Manipulation
- Arrays / Vectors
- String Concatenation
- Linear Traversal

## LeetCode Topics
`Array` `String`
