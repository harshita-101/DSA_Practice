
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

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

int main() {
    vector<vector<char>> board(9, vector<char>(9));

    cout << "Enter Sudoku board (9 rows, 9 characters each):\n";

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> board[i][j];
        }
    }

    if (isValidSudoku(board)) {
        cout << "Valid Sudoku";
    } else {
        cout << "Invalid Sudoku";
    }

    return 0;
}
