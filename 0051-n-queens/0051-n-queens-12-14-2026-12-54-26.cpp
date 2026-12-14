class Solution {
public:
    bool isSafe(int r, int c, vector<string> &board, int n) {
        //For column check (verticaly)
        for (int i = 0; i < r; i++) {
            if (board[i][c]== 'Q') {
                return false;
            }
        }

        // For Row check Horizontaly
        for (int i = 0; i < c; i++) {
            if (board[r][i] == 'Q') return false;
        }

        // For Upper-Left Diagonaly check
        for (int i = r - 1, j = c - 1; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }
        
        // For Upper-Right Diaglonay Check 
        for (int i = r - 1, j = c + 1; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q') return false;
        }
        return true;
    }
    void solve(int r, vector<string> &board, int n, vector<vector<string>> &ans) {
        if (r == n) {
            ans.push_back(board);
            return ;
        }
        for (int c = 0; c < n; c++) {
            if (isSafe(r, c, board, n)) {
                board[r][c] = 'Q';
                solve(r + 1, board, n, ans);
                board[r][c] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));

        solve(0, board, n, ans);
        return ans;
    }
};