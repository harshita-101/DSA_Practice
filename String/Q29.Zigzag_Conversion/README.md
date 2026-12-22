# LeetCode 6 – Zigzag Conversion

## Problem Statement
Given a string `s` and an integer `numRows`, arrange the characters in a zigzag pattern across the specified number of rows and then read the rows from top to bottom to generate the converted string.

## Example 1

**Input:**
```text
s = "PAYPALISHIRING"
numRows = 3
```

**Zigzag Pattern:**
```text
P   A   H   N
A P L S I I G
Y   I   R
```

**Output:**
```text
PAHNAPLSIIGYIR
```

## Example 2

**Input:**
```text
s = "PAYPALISHIRING"
numRows = 4
```

**Output:**
```text
PINALSIGYAHRPI
```

## Approach: Row Simulation

1. Create a vector of strings to store characters for each row.
2. Initialize `currentRow = 0` and `direction = 1`.
3. Traverse each character of the input string.
4. Append the character to the current row.
5. When reaching the first row, set direction to downward (`1`).
6. When reaching the last row, set direction to upward (`-1`).
7. Update the current row using `currentRow += direction`.
8. Concatenate all row strings to get the final answer.
9. If `numRows == 1` or `numRows >= s.length()`, return the original string.

## C++ Code

```cpp
#include <iostream>
#include <vector>
using namespace std;

string convert(string s, int numRows) {
    if (numRows == 1 || numRows >= s.length()) {
        return s;
    }

    vector<string> rows(numRows);
    int currentRow = 0;
    int direction = 1;

    for (int i = 0; i < s.length(); i++) {
        rows[currentRow] += s[i];

        if (currentRow == 0) {
            direction = 1;
        }
        else if (currentRow == numRows - 1) {
            direction = -1;
        }

        currentRow += direction;
    }

    string ans = "";

    for (int i = 0; i < numRows; i++) {
        ans += rows[i];
    }

    return ans;
}
```

## Complexity Analysis

- **Time Complexity:** O(n) – Each character is visited and inserted exactly once.
- **Space Complexity:** O(n) – The row strings collectively store all characters.

Here, `n` is the length of the input string.

## Key Concepts

- String manipulation
- Vector of strings
- Simulation
- Direction tracking
- Row traversal

## Approach Status
Optimal – O(n) time and O(n) space.