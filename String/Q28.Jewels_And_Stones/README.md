# LeetCode 771 – Jewels and Stones

## Problem Statement
Given two strings `jewels` and `stones`, count how many characters in `stones` are also present in `jewels`.

- Characters are case-sensitive.
- Each character in `jewels` is unique.

## Example

**Input:**
```text
jewels = "aA"
stones = "aAAbbbb"
```

**Output:**
```text
3
```

**Explanation:**  
`a` appears once and `A` appears twice in `stones`. Total = 3.

## Approach: Unordered Set

1. Create an `unordered_set<char>` to store all jewel characters.
2. Traverse the `jewels` string and insert each character into the set.
3. Traverse the `stones` string.
4. Check whether each character exists in the set.
5. If found, increment the counter.
6. Return the final count.

## C++ Code

```cpp
#include <iostream>
#include <unordered_set>
using namespace std;

int numJewelsInStones(string jewels, string stones) {
    unordered_set<char> jewelSet;
    int count = 0;

    for (char ch : jewels) {
        jewelSet.insert(ch);
    }

    for (char ch : stones) {
        if (jewelSet.find(ch) != jewelSet.end()) {
            count++;
        }
    }

    return count;
}

int main() {
    string jewels, stones;

    cin >> jewels >> stones;

    cout << numJewelsInStones(jewels, stones);

    return 0;
}
```

## Complexity Analysis

- **Time Complexity:** O(J + S) average
- **Space Complexity:** O(J)

Where:
- J = Length of jewels
- S = Length of stones

## Key Concept
- `unordered_set` stores unique characters.
- `insert()` adds an element.
- `find()` checks whether an element exists.
- `find() != end()` means the character is present.

## Topic
Hashing | Unordered Set | String