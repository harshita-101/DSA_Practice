## 1. Problem Statement

Given two version strings, `version1` and `version2`, compare their revision numbers.

Each version string consists of revisions separated by dots (`.`).

Return:
- `1` if `version1` is greater than `version2`.
- `-1` if `version1` is smaller than `version2`.
- `0` if both versions are equal.

**Important:** Leading zeros in a revision should be ignored. For example, `"01"` and `"001"` represent the same revision.

## 2. Examples

**Example 1:**

```text
Input:
version1 = "1.2"
version2 = "1.10"

Output: -1
```

Explanation: First revisions are equal (`1 == 1`). Second revision `2` is smaller than `10`.

**Example 2:**

```text
Input:
version1 = "1.01"
version2 = "1.001"

Output: 0
```

Explanation: Both revisions represent the integer `1`.

**Example 3:**

```text
Input:
version1 = "1.0.1"
version2 = "1"

Output: 1
```

Explanation: Missing revisions are treated as `0`.

## 3. Approach – Two Pointers

Use two pointers to traverse both version strings simultaneously.

- `i` traverses `version1`.
- `j` traverses `version2`.
- Extract each revision as an integer until a dot (`.`) or the end of the string is reached.
- Compare the extracted revision numbers.
- If they are equal, skip the dots and continue to the next revision.
- If one version has fewer revisions, treat its missing revisions as `0`.

## 4. Algorithm

1. Initialize two pointers `i = 0` and `j = 0`.
2. Run a loop while either version string has characters remaining.
3. Initialize `num1 = 0` and `num2 = 0`.
4. Extract the current revision from `version1`.
5. Extract the current revision from `version2`.
6. Compare both revision numbers:
   - If `num1 > num2`, return `1`.
   - If `num1 < num2`, return `-1`.
   - Otherwise, continue.
7. Skip the dots independently in both strings.
8. If all revisions are equal, return `0`.

## 5. Dry Run

**Input:**

```text
version1 = "1.2.3"
version2 = "1.2.4"
```

| Iteration | num1 | num2 | Comparison |
|---|---:|---:|---|
| 1 | 1 | 1 | Equal |
| 2 | 2 | 2 | Equal |
| 3 | 3 | 4 | num1 < num2 |

**Output:**

```text
-1
```

## 6. C++ Code

```cpp


int compareVersion(string version1, string version2) {
    int i = 0, j = 0;

    while(i < version1.length() || j < version2.length()) {
        int num1 = 0, num2 = 0;

        while(i < version1.length() && version1[i] != '.') {
            int digit = version1[i] - '0';
            num1 = num1 * 10 + digit;
            i++;
        }

        while(j < version2.length() && version2[j] != '.') {
            int digit = version2[j] - '0';
            num2 = num2 * 10 + digit;
            j++;
        }

        if(num1 > num2) {
            return 1;
        }
        else if(num1 < num2) {
            return -1;
        }

        if(i < version1.length() && version1[i] == '.') {
            i++;
        }

        if(j < version2.length() && version2[j] == '.') {
            j++;
        }
    }

    return 0;
}
```

## 7. Time and Space Complexity

Let `n` be the length of `version1` and `m` be the length of `version2`.

| Complexity | Value | Explanation |
|---|---|---|
| Time | O(n + m) | Each character is visited at most once. |
| Auxiliary Space | O(1) | Only pointers and integer variables are used. |

## 8. Key Concepts Learned

- Two Pointers
- String Traversal
- Character to Integer Conversion
- Number Extraction
- Handling Leading Zeros
- Handling Missing Revisions
- Lexicographical vs Numeric Comparison
