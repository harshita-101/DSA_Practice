# LeetCode 405 – Convert a Number to Hexadecimal

## Problem Statement
Given a 32-bit integer `num`, return its hexadecimal representation as a string.

**Conditions:**
- Use lowercase letters (`a-f`).
- Do not include leading zeros.
- For negative numbers, use the two's complement representation.
- Do not use built-in methods to directly convert the number into hexadecimal.

## Approach – Division and Remainder

1. Convert the number into an `unsigned int` to handle negative numbers using 32-bit two's complement representation.
2. Handle zero separately by returning `"0"`.
3. Repeatedly divide the number by 16.
4. Calculate the remainder using `% 16`.
5. Convert the remainder into a hexadecimal character:
   - `0–9` → `'0'–'9'`
   - `10–15` → `'a'–'f'`
6. Append each character to the result string.
7. Reverse the result to get the correct hexadecimal representation.

## Example 1

**Input:**
```text
num = 26
```

**Output:**
```text
"1a"
```

**Explanation:**

- 26 % 16 = 10 → a
- 1 % 16 = 1 → 1
- Reverse the result: `"1a"`

## Example 2

**Input:**
```text
num = -1
```

**Output:**
```text
"ffffffff"
```

**Explanation:**

The 32-bit two's complement representation of `-1` contains 32 ones, which corresponds to `ffffffff` in hexadecimal.

## Complexity Analysis

- **Time Complexity:** O(1) – A 32-bit integer requires at most 8 hexadecimal digits.
- **Space Complexity:** O(1) – The result contains at most 8 characters.

## Key Concepts
- Number System Conversion
- Hexadecimal (Base 16)
- Modulo and Division
- Character Arithmetic
- String Manipulation
- Two's Complement
- Unsigned Integer

## LeetCode Topics
`Math` `String` `Bit Manipulation`
