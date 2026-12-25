# LeetCode 506 – Relative Ranks

## Problem Statement

Given an integer array `score`, where each element represents the score of an athlete, assign ranks based on their scores.

Ranking rules:
- 1st place → Gold Medal
- 2nd place → Silver Medal
- 3rd place → Bronze Medal
- 4th place onwards → Rank number as a string.

Return an answer array where `answer[i]` represents the rank of the athlete at the original index `i`.

All scores are unique.

## Example 1

**Input:**
```text
score = [5,4,3,2,1]
```

**Output:**
```text
["Gold Medal","Silver Medal","Bronze Medal","4","5"]
```

## Example 2

**Input:**
```text
score = [10,3,8,9,4]
```

**Output:**
```text
["Gold Medal","5","Bronze Medal","Silver Medal","4"]
```

## Approach: Max Heap (Priority Queue)

1. Create a Max Heap using `priority_queue<pair<int,int>>`.
2. Store each athlete's score and original index in the heap.
3. Initialize `rank = 1`.
4. Extract the highest-scoring athlete using `pq.top()`.
5. Retrieve the original index using `pq.top().second`.
6. Assign the appropriate medal or rank string at `ans[idx]`.
7. Increment the rank after processing each athlete.
8. Return the answer array.

## C++ Code

```cpp
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

vector<string> findRelativeRanks(vector<int>& score) {
    priority_queue<pair<int, int>> pq;
    vector<string> ans(score.size());

    for (int i = 0; i < score.size(); i++) {
        pq.push({score[i], i});
    }

    int rank = 1;

    while (!pq.empty()) {
        int idx = pq.top().second;
        pq.pop();

        if (rank == 1) {
            ans[idx] = "Gold Medal";
        }
        else if (rank == 2) {
            ans[idx] = "Silver Medal";
        }
        else if (rank == 3) {
            ans[idx] = "Bronze Medal";
        }
        else {
            ans[idx] = to_string(rank);
        }

        rank++;
    }

    return ans;
}

```

## Complexity Analysis

Let `n` be the number of athletes.

- **Time Complexity:** O(n log n) – Inserting and removing elements from the Max Heap takes O(log n) each.
- **Space Complexity:** O(n) – The priority queue and answer vector store up to n elements.

## Key Concepts

- Heap
- Max Heap
- Priority Queue
- Pair in C++
- Original Index Tracking
- String Manipulation

## Important C++ Functions

| Function | Purpose |
|---|---|
| `pq.push({score[i], i})` | Insert score and original index |
| `pq.top()` | Access highest-scoring athlete |
| `pq.pop()` | Remove highest-scoring athlete |
| `to_string(rank)` | Convert rank integer into string |
| `pq.empty()` | Check whether heap is empty |

## Folder

**DSA → Heap & Priority Queue**

## Approach Status

Optimal Heap-based approach – O(n log n) time complexity.