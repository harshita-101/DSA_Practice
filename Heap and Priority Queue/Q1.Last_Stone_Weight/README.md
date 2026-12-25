# LeetCode 1046 – Last Stone Weight

## Problem Statement

Given an array of integers `stones`, where each element represents the weight of a stone, repeatedly choose the two heaviest stones and smash them together.

Rules:
- If both stones have equal weight, both are destroyed.
- If their weights are different, the lighter stone is destroyed, and the heavier stone gets the difference in weight.

Return the weight of the last remaining stone. If no stone remains, return `0`.

## Example 1

**Input:**
```text
stones = [2,7,4,1,8,1]
```

**Output:**
```text
1
```

**Explanation:**

1. Smash 7 and 8 → 1
2. Smash 2 and 4 → 2
3. Smash 1 and 2 → 1
4. Smash 1 and 1 → 0
5. Remaining stone = 1

## Approach: Max Heap (Priority Queue)

1. Create a max heap using `priority_queue<int>`.
2. Insert all stone weights into the priority queue.
3. Run a loop while the heap contains more than one element.
4. Extract the two largest elements using `top()` and `pop()`.
5. Calculate their difference.
6. If the difference is greater than zero, insert it back into the heap.
7. If the heap becomes empty, return `0`; otherwise, return the remaining element.

## C++ Code

```cpp
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int lastStoneWeight(vector<int>& stones) {
    priority_queue<int> pq;

    for (int stone : stones) {
        pq.push(stone);
    }

    while (pq.size() > 1) {
        int x = pq.top();
        pq.pop();

        int y = pq.top();
        pq.pop();

        int diff = x - y;

        if (diff > 0) {
            pq.push(diff);
        }
    }

    if (pq.empty()) {
        return 0;
    }

    return pq.top();
}
```

## Complexity Analysis

Let `n` be the number of stones.

- **Time Complexity:** O(n log n) – Heap operations take O(log n), and there are at most O(n) operations.
- **Space Complexity:** O(n) – The priority queue stores the stone weights.

## Key Concepts

- Heap
- Max Heap
- Priority Queue
- Greedy Algorithm

## Important C++ Functions

| Function | Purpose |
|---|---|
| `priority_queue<int> pq` | Creates a max heap |
| `pq.push(x)` | Inserts an element |
| `pq.top()` | Returns the largest element |
| `pq.pop()` | Removes the largest element |
| `pq.empty()` | Checks whether heap is empty |
| `pq.size()` | Returns the number of elements |

## Folder

**DSA → Heap & Priority Queue**

## Approach Status

Optimal – Max Heap with O(n log n) time complexity.