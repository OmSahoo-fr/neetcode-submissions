class Solution {
private:
    void search(int row, int n, vector<vector<string>>& ans_list, vector<string>& board, vector<int>& column, vector<int>& diag1, vector<int>& diag2) {
        if  (row == n) {
            ans_list.push_back(board);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (column[i] || diag1[i+row] || diag2[i-row+n-1]) continue;
            column[i] = diag1[i + row] = diag2[i-row+n-1] = 1;
            board[row][i] = 'Q';
            search(row+1, n, ans_list, board, column, diag1, diag2);
            column[i] = diag1[i + row] = diag2[i-row+n-1] = 0;
            board[row][i] = '.';
        }
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        if (n <= 0) return {};
        vector<string> board (n, string (n, '.'));
        vector<int> column (n), diag1 (2*n - 1), diag2 (2*n-1);
        vector<vector<string>> ans_list;
        search (0, n, ans_list, board, column, diag1, diag2);
        return ans_list;
    }
};
