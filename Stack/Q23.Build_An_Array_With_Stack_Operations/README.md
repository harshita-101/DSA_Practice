# LeetCode 1441 – Build an Array With Stack Operations

**Difficulty:** Medium  
**Topic:** Stack, Array, Simulation

## Problem Description
Given a target array and an integer `n`, construct the target array using two stack operations:

- `Push`: Push the current number onto the stack.
- `Pop`: Remove the top element from the stack.

Numbers are read sequentially from the stream `[1, n]`. Return the list of operations required to build the target array.

## Example 1
**Input:**
```text
target = [1, 3]
n = 3
```

**Output:**
```text
["Push", "Push", "Pop", "Push"]
```

**Explanation:**
- Read 1 → Push
- Read 2 → Push, Pop
- Read 3 → Push

## Example 2
**Input:**
```text
target = [1, 2, 3]
n = 3
```

**Output:**
```text
["Push", "Push", "Push"]
```

## Approach – Simulation (Without Using Stack)

1. Create an answer vector to store operations.
2. Initialize `j = 0` to track the target array.
3. Traverse numbers from `1` to `n`.
4. If the current number matches `target[j]`:
   - Perform Push.
   - Increment `j`.
5. Otherwise:
   - Perform Push.
   - Perform Pop.
6. Stop when all target elements are processed.

## C++ Code
```cpp
vector<string> buildArray(vector<int>& target, int n) {
    vector<string> ans;
    int j = 0;

    for(int i = 1; i <= n; i++) {
        if(j < target.size() && i == target[j]) {
            ans.push_back("Push");
            j++;
        }
        else {
            ans.push_back("Push");
            ans.push_back("Pop");
        }

        if(j == target.size()) {
            break;
        }
    }

    return ans;
}
```

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(n) |
| Auxiliary Space | O(1) |
| Output Space | O(n) |

## Key Learnings
- Stack operations simulation.
- Array traversal.
- Conditional logic.
- Using an index to track target elements.
- Solving a stack problem without explicitly using a stack.

**LeetCode:** 1441 – Build an Array With Stack Operations