# Maximum Product of Three Elements After One Replacement

**Difficulty:** Medium

**Topic:** Array, Traversal, Greedy

## Problem Description
Given an integer array `nums`, replace exactly one element with any integer in the range `[-100000, 100000]`.

Find the maximum possible product of any three elements at distinct indices after the replacement.

## Approach: Array Traversal + Absolute Value

1. Initialize two variables `maxAbs1` and `maxAbs2` to store the two largest absolute values.
2. Traverse the array using a range-based for loop.
3. Calculate the absolute value of each element using `abs(x)`.
4. Update the two largest absolute values.
5. Multiply both values by `100000` to get the maximum possible product.

### C++ Code

```cpp
long long maxProduct(vector<int>& nums) {
    int maxAbs1 = 0;
    int maxAbs2 = 0;

    for (int x : nums) {
        int val = abs(x);

        if (val > maxAbs1) {
            maxAbs2 = maxAbs1;
            maxAbs1 = val;
        }
        else if (val > maxAbs2) {
            maxAbs2 = val;
        }
    }

    return 1LL * 100000 * maxAbs1 * maxAbs2;
}
```

## Example

**Input:**
```text
nums = [-4, -2, -1, -3]
```

**Two largest absolute values:**
```text
maxAbs1 = 4
maxAbs2 = 3
```

**Output:**
```text
1200000
```

**Calculation:**
```text
100000 * 4 * 3 = 1200000
```

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time | O(n) |
| Auxiliary Space | O(1) |

## Key Learnings
- Finding the two largest absolute values in an array.
- Using `abs()` to handle positive and negative numbers.
- Optimizing sorting-based solutions to linear time.
- Using `long long` to prevent integer overflow.
- Solving array problems with a single traversal.

**Status:** ✅ Solved