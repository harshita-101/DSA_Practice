# LeetCode 150 – Evaluate Reverse Polish Notation

**Difficulty:** Medium  
**Topic:** Stack, Array, String

## Problem Description

Given an array of strings `tokens` representing an arithmetic expression in Reverse Polish Notation (Postfix Expression), evaluate the expression and return an integer result.

Valid operators are:
- Addition (`+`)
- Subtraction (`-`)
- Multiplication (`*`)
- Division (`/`)

## Example 1

**Input:**
```text
tokens = ["2", "1", "+", "3", "*"]
```

**Output:**
```text
9
```

**Explanation:**
- 2 + 1 = 3
- 3 × 3 = 9

## Example 2

**Input:**
```text
tokens = ["4", "13", "5", "/", "+"]
```

**Output:**
```text
6
```

**Explanation:**
- 13 / 5 = 2
- 4 + 2 = 6

## Approach – Stack

1. Create a stack to store integers.
2. Traverse the tokens array.
3. If the current token is a number:
   - Convert it into an integer using `stoi()`.
   - Push it into the stack.
4. If the current token is an operator:
   - Pop the top two elements from the stack.
   - Perform the required operation.
   - Push the result back into the stack.
5. After processing all tokens, return the top element of the stack.

## C++ Code

```cpp
int evalRPN(vector<string>& tokens) {
    stack<int> st;

    for(int i = 0; i < tokens.size(); i++) {

        if(tokens[i] == "+" || tokens[i] == "-" ||
           tokens[i] == "*" || tokens[i] == "/") {

            int a = st.top();
            st.pop();

            int b = st.top();
            st.pop();

            int result;

            switch(tokens[i][0]) {
                case '+': result = b + a; break;
                case '-': result = b - a; break;
                case '*': result = b * a; break;
                case '/': result = b / a; break;
            }

            st.push(result);
        }
        else {
            st.push(stoi(tokens[i]));
        }
    }

    return st.top();
}
```

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(n) |
| Space Complexity | O(n) |

Where `n` is the number of tokens.

## Key Learnings

- Stack implementation using STL.
- Reverse Polish Notation (Postfix Expression).
- Converting strings into integers using `stoi()`.
- Using switch statements for operators.
- Understanding operand order in subtraction and division.
- Evaluating expressions using stack operations.

**LeetCode:** 150 – Evaluate Reverse Polish Notation