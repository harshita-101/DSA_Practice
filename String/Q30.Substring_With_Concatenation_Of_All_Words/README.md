# LeetCode 30 – Substring with Concatenation of All Words

## Problem Statement

Given a string `s` and an array of strings `words`, find all starting indices of substrings that contain every word from `words` exactly once, in any order.

All words have the same length. Duplicate words must also be handled according to their frequency.

## Example 1

**Input:**
```text
s = "barfoothefoobarman"
words = ["foo", "bar"]
```

**Output:**
```text
[0, 9]
```

**Explanation:**
- Index 0 → `"barfoo"`
- Index 9 → `"foobar"`

Both substrings contain all the given words.

## Example 2

**Input:**
```text
s = "wordgoodgoodgoodbestword"
words = ["word", "good", "best", "word"]
```

**Output:**
```text
[]
```

## Approach: Sliding Window + Hash Map

### 1. Frequency Map
- Create an `unordered_map` to store the frequency of each word.
- This also handles duplicate words.

### 2. Sliding Window
- Calculate the length of each word and total number of words.
- Use `wordLen` different starting offsets because all words have equal length.
- Maintain two pointers: `left` and `j`.

### 3. Process Each Word
- Extract the current word using `substr()`.
- If the word is not present in the original frequency map:
  - Clear the current window.
  - Reset the count.
  - Move `left` forward.
- Otherwise, increase its frequency in the `seen` map.

### 4. Handle Excess Frequency
If a word occurs more times than allowed:
- Remove words from the left side.
- Decrease their frequency.
- Move the left pointer until the window becomes valid.

### 5. Find Valid Substrings
When the window contains exactly `totalWords` words:
- Store the starting index in the answer.
- Remove the leftmost word to continue checking overlapping matches.

## C++ Code

```cpp
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

vector<int> findSubstring(string s, vector<string>& words) {
    unordered_map<string, int> mp;

    for (string word : words) {
        mp[word]++;
    }

    int wordLen = words[0].length();
    int totalWords = words.size();

    vector<int> ans;

    for (int i = 0; i < wordLen; i++) {
        unordered_map<string, int> seen;
        int left = i;
        int count = 0;

        for (int j = i; j + wordLen <= s.length(); j += wordLen) {
            string word = s.substr(j, wordLen);

            if (mp.find(word) == mp.end()) {
                seen.clear();
                count = 0;
                left = j + wordLen;
            }
            else {
                seen[word]++;
                count++;

                while (seen[word] > mp[word]) {
                    string leftWord = s.substr(left, wordLen);
                    seen[leftWord]--;
                    count--;
                    left += wordLen;
                }

                if (count == totalWords) {
                    ans.push_back(left);

                    string leftWord = s.substr(left, wordLen);
                    seen[leftWord]--;
                    count--;
                    left += wordLen;
                }
            }
        }
    }

    return ans;
}

```

## Complexity Analysis

Let:
- `N` = Length of string `s`
- `L` = Length of each word
- `U` = Number of distinct words

| Complexity | Value |
|---|---|
| Time | O(N × L) expected, including string hashing and copying |
| Space | O(U × L) for the frequency maps, excluding output |

## Key Concepts

- Sliding Window
- Two Pointers
- Hash Map (`unordered_map`)
- Frequency Counting
- String Manipulation
- Handling Duplicate Elements

## Important Interview Observations

1. All words have equal length.
2. We need to check `wordLen` different offsets.
3. Frequency maps handle duplicate words.
4. Excess word frequency requires shrinking the window.
5. Removing the leftmost word after a match helps detect overlapping substrings.

**Approach:** Sliding Window + Hash Map + Two Pointers