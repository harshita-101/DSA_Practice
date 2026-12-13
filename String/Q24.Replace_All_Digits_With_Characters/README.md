# LeetCode 1844 – Replace All Digits with Characters

**Difficulty:** Easy  
**Topic:** String, Traversal, ASCII Values

## Problem Statement

You are given a string `s` containing lowercase English letters at even indices and digits at odd indices.

For every odd index `i`, replace the digit `s[i]` with the result of shifting the previous character `s[i-1]` by the digit value.

Return the modified string.

## Approach: String Traversal

We use a simple loop to traverse only the odd indices of the string.

### Steps

1. Start the loop from index `1`.
2. Increment the index by `2` to visit only odd positions.
3. Convert the digit character into an integer using `s[i] - '0'`.
4. Add the digit value to the previous character.
5. Replace the digit with the resulting character.
6. Return the modified string.

## C++ Code

```cpp
#include <iostream>
#include <string>
using namespace std;

string replaceDigits(string s) {
    for(int i = 1; i < s.length(); i += 2) {
        int x = s[i] - '0';
        s[i] = s[i - 1] + x;
    }

    return s;
}

```

## Example

**Input:**
```text
a1b2c3d4e
```

**Output:**
```text
abbdcfdhe
```

## Dry Run

| Index | Original Character | Shift | Updated Character |
|---|---|---|---|
| 1 | 1 | a + 1 | b |
| 3 | 2 | b + 2 | d |
| 5 | 3 | c + 3 | f |
| 7 | 4 | d + 4 | h |

Final string: `abbdcfdhe`

## Complexity Analysis

- **Time Complexity:** `O(n)` – We traverse the string once, processing odd indices.
- **Space Complexity:** `O(1)` – We modify the string in place using constant extra space.

## Key Learnings

- String traversal using a step of 2.
- Converting digit characters into integers.
- Character arithmetic using ASCII values.
- Modifying a string in place.

**LeetCode:** 1844 – Replace All Digits with Characters