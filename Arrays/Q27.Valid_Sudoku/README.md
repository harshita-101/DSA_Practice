# Q36. Valid Sudoku

- **Platform:** LeetCode
- **Problem Number:** 36
- **Difficulty:** Medium
- **Topic:** Hashing, Matrix, 2D Array
- **Approach:** Hash Set (`unordered_set`)

## Problem Statement
Determine if a 9×9 Sudoku board is valid.

A Sudoku board is valid if:
1. Each row contains no repeated digits (1–9).
2. Each column contains no repeated digits (1–9).
3. Each 3×3 sub-box contains no repeated digits (1–9).

Empty cells (`.`) are ignored.

## Approach: Hash Set

- Create three vectors of unordered sets:
  - `rows` to track digits in each row.
  - `cols` to track digits in each column.
  - `boxes` to track digits in each 3×3 box.
- Traverse the board using nested loops.
- Skip empty cells.
- Calculate the box index using:

  `boxIndex = (i / 3) * 3 + (j / 3)`

- Check whether the current digit already exists in its row, column, or box.
- If a duplicate exists, return `false`.
- Otherwise, insert the digit into all three sets.
- If traversal completes, return `true`.

## Code
--cpp
bool isValidSudoku(vector<vector<char>>& board) {
    vector<unordered_set<char>> rows(9);
    vector<unordered_set<char>> cols(9);
    vector<unordered_set<char>> boxes(9);

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {

            char ch = board[i][j];

            if (ch == '.') continue;

            int boxIndex = (i / 3) * 3 + (j / 3);

            if (rows[i].count(ch) ||
                cols[j].count(ch) ||
                boxes[boxIndex].count(ch)) {
                return false;
            }

            rows[i].insert(ch);
            cols[j].insert(ch);
            boxes[boxIndex].insert(ch);
        }
    }

    return true;
}

## Complexity Analysis

- **Time Complexity:** O(1) – Fixed 9×9 board (81 cells).
- **Space Complexity:** O(1) – Fixed-size sets for rows, columns, and boxes.

## Key Concepts Learned

- Hash Set and duplicate detection
- 2D matrix traversal
- Row and column indexing
- 3×3 box index calculation
- `unordered_set::count()` and `unordered_set::insert()`

**Status:** ✅ Solved