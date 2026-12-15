class Solution {
public:
    int n, m;
    bool isboxContain(vector<vector<char>> &board, int row, int col, int val) {
        int startRow = (row / 3) * 3;
        int startCol = (col / 3) * 3;

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[startRow + i][startCol + j] == (val + '0')) return true;
            }
        }
        return false;
    }
    bool isSafe(int val, vector<vector<char>> &board, int row, int col) {
        //for column check
        for (int i = 0; i < board[0].size(); i++) {
            if ((board[i][col]) == val + '0') return false;
        }
        // for row check
        for (int i = 0; i < board.size(); i++) {
            if ((board[row][i]) == val + '0') return false;
        }
        if (isboxContain(board, row, col, val)) {
            return false;
        }
        return true;
    }
    bool putValue(vector<vector<char>> &board, int row, int col) {
        for (int val = 1; val <= 9; val++) {
            if (isSafe(val, board, row, col)) {
                board[row][col] = (val + '0');
                if (isSolve(board)) return true;
                board[row][col] = '.';
            }
        }
        return false;
    }
    bool isSolve(vector<vector<char>> &board) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == '.') {
                    return putValue(board, i, j);
                }
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {
        n = board.size();
        m = board[0].size();
        isSolve(board);
    }
};