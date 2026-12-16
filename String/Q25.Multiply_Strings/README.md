# LeetCode 43 – Multiply Strings

## Problem Statement
Given two non-negative integers `num1` and `num2` represented as strings, return their product as a string.

**Conditions:**
- Do not convert the input strings directly into integers.
- Do not use any BigInteger library.
- Perform multiplication digit by digit.

## Approach – Array-Based Multiplication

1. Calculate the lengths of both strings.
2. Create a result array of size `n + m`, initialized with zeros.
3. Use nested loops to traverse both strings from right to left.
4. Convert each character into an integer using `char - '0'`.
5. Multiply the digits and add the existing value at the corresponding result position.
6. Use modulo (`% 10`) to store the current digit.
7. Use division (`/ 10`) to calculate the carry.
8. Convert the result array into a string.
9. Skip leading zeros and handle the zero edge case.

## Example 1

**Input:**
```text
num1 = "2"
num2 = "3"
```

**Output:**
```text
"6"
```

## Example 2

**Input:**
```text
num1 = "123"
num2 = "456"
```

**Output:**
```text
"56088"
```

**Explanation:**

123 × 456 = 56088

## Complexity Analysis

- **Time Complexity:** O(n × m) – Each digit of the first string is multiplied by every digit of the second string.
- **Space Complexity:** O(n + m) – Result array and output string.

## Key Concepts
- String Manipulation
- Array
- Nested Loops
- Carry Handling
- Elementary Multiplication

## LeetCode Topics
`Math` `String` `Simulation`
