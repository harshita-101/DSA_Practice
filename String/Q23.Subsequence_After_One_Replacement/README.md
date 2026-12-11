# LeetCode 3983 – Subsequence After One Replacement

**Difficulty:** Medium  
**Topic:** Strings, Two Pointers, Greedy, Prefix and Suffix Arrays

## Problem Statement

You are given two strings `s` and `t` consisting of lowercase English letters.

You can choose at most one index in `s` and replace the character at that index with any lowercase English letter.

Return `true` if it is possible to make `s` a subsequence of `t`; otherwise, return `false`.

## Approach: Prefix and Suffix Matching

We use two arrays:

- `pre[]`: Stores the earliest possible position in `t` after matching a prefix of `s`.
- `suf[]`: Stores the latest possible position in `t` while matching a suffix of `s`.

### Steps

1. Initialize `pre[0] = 0`.
2. Traverse `t` from left to right and find the earliest matching positions for characters of `s`.
3. Initialize `suf[n] = m`.
4. Traverse `t` from right to left and find the latest matching positions for characters of `s`.
5. Try replacing each character at index `p` in `s`.
6. If `pre[p] < suf[p + 1]`, there is at least one available position in `t` for the replaced character.
7. Return `true` if any such position exists; otherwise, return `false`.

## C++ Code

```cpp
#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool canMakeSubsequence(string s, string t) {
    int n = s.size(), m = t.size();

    vector<int> pre(n + 1, m + 1), suf(n + 1, -1);

    pre[0] = 0;

    for (int j = 0, k = 0; j < m && k < n; j++) {
        if (t[j] == s[k])
            pre[++k] = j + 1;
    }

    suf[n] = m;

    for (int j = m - 1, k = n; j >= 0 && k > 0; j--) {
        if (t[j] == s[k - 1])
            suf[--k] = j;
    }

    for (int p = 0; p < n; p++) {
        if (pre[p] < suf[p + 1])
            return true;
    }

    return false;
}
```

## Example

**Input:**
```text
cat
chat
```

**Output:**
```text
true
```

**Explanation:**

- Match `c` from `s` with `c` in `t`.
- Replace `a` with `h`.
- Match `t` with the final `t`.
- The resulting string `cht` is a subsequence of `chat`.

## Complexity Analysis

- **Time Complexity:** `O(n + m)` – Two traversals of `t` and one traversal of `s`.
- **Space Complexity:** `O(n)` – Two arrays of size `n + 1`.

## Key Learnings

- Two-pointer technique.
- Greedy prefix and suffix matching.
- Using arrays to store earliest and latest matching positions.
- Checking whether one character can be replaced while maintaining subsequence order.

**LeetCode:** 3983 – Subsequence After One Replacement