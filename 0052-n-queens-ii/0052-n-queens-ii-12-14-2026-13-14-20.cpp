class Solution {
public:
    bool isSafe(int r, int c, vector<string> &board, int n) {
        // For Upper-Left Horizontal check
        for (int i = r - 1, j = c - 1; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') {
                return false;
            }
        }
        //for Upper-Right Horizontal Check
        for (int i = r - 1, j = c + 1; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q') return false;
        }

        // for column check
        for (int i = 0; i < r; i++) {
            if (board[i][c] == 'Q') return false;
        }
        return true;

        // For Row Check
        for (int i = 0; i < c; i++) {
            if (board[r][i] == 'Q') return false;
        }
    }
    void solve(int r, vector<string> &board, int n, int &ans) {
        if (r == n) {
            ans++;
            return;
        }
        for (int c = 0; c < n; c++) {
            if (isSafe(r, c, board, n)) {
                board[r][c] = 'Q';
                solve(r + 1, board, n, ans);
                board[r][c] = '.';
            }
        }
    }
    int totalNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        int ans = 0;
        solve(0, board, n, ans);
        return ans;
    }
};