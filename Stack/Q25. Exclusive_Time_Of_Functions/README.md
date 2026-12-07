# LeetCode 636 – Exclusive Time of Functions

**Difficulty:** Medium  
**Topic:** Stack, String, Simulation

## Problem Description

Given an integer `n` representing the number of functions and a list of execution logs, calculate the exclusive time of each function.

Each log has the following format:

`function_id : start/end : timestamp`

- `start`: Function execution begins.
- `end`: Function execution ends.
- Exclusive Time: Total execution time of a function, excluding the time spent executing its child functions.

Note: The end timestamp is inclusive.

## Example 1

**Input:**
```text
n = 2
logs = ["0:start:0", "1:start:2", "1:end:5", "0:end:6"]
```

**Output:**
```text
[3, 4]
```

**Explanation:**
- Function 0 executes from 0 to 1 → 2 units.
- Function 1 executes from 2 to 5 → 4 units.
- Function 0 resumes at 6 → 1 unit.

Total:
- Function 0 = 2 + 1 = 3
- Function 1 = 4

## Approach – Stack + Timestamp

1. Create a stack to track currently executing functions.
2. Initialize `prevTime = 0`.
3. Create an answer vector initialized with zeros.
4. Traverse all logs and split each log using `stringstream` and `getline()`.
5. Extract:
   - Function ID
   - Execution type (start/end)
   - Timestamp

### When type is "start":

- If the stack is not empty, calculate the previous function's execution time.
- Add `timestamp - prevTime` to its answer.
- Push the current function ID into the stack.
- Update `prevTime = timestamp`.

### When type is "end":

- Calculate the current function's execution time.
- Add `timestamp - prevTime + 1` to its answer.
- Pop the completed function from the stack.
- Update `prevTime = timestamp + 1`.

6. Return the answer vector.

## C++ Code

```cpp
vector<int> exclusiveTime(int n, vector<string>& logs) {
    stack<int> st;
    int prevTime = 0;
    vector<int> ans(n, 0);

    for(int i = 0; i < logs.size(); i++) {
        string id, type, time;
        stringstream ss(logs[i]);

        getline(ss, id, ':');
        getline(ss, type, ':');
        getline(ss, time, ':');

        int functionId = stoi(id);
        int timestamp = stoi(time);

        if(type == "start") {
            if(!st.empty()) {
                ans[st.top()] += timestamp - prevTime;
            }

            st.push(functionId);
            prevTime = timestamp;
        }
        else {
            ans[st.top()] += timestamp - prevTime + 1;

            st.pop();
            prevTime = timestamp + 1;
        }
    }

    return ans;
}
```

## Complexity Analysis

Let:
- `n` = number of functions.
- `L` = total number of characters across all logs.

| Complexity | Value |
|---|---|
| Time Complexity | O(L + n) |
| Space Complexity | O(n) auxiliary space |

## Key Learnings

- Stack for nested function calls.
- Parsing strings using `stringstream`.
- Extracting values using `getline()`.
- Converting strings to integers using `stoi()`.
- Tracking previous and current timestamps.
- Understanding inclusive end timestamps.
- Calculating exclusive execution time.

**LeetCode:** 636 – Exclusive Time of Functions