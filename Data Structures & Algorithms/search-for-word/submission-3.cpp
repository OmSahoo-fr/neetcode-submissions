class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        bool ans = false;
        vector<vector<bool>> grid (board.size(), vector<bool> (board[0].size(), 0));
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (board[i][j] == word[0]) {
                    grid[i][j] = true;
                    solver(1, word.size(), i, j, board, grid, word, ans);
                    if (ans) return true;
                    grid[i][j] = false;
                }
            }
        }
        return ans;
    }

private:
    void solver(int idx, int target, int i, int j, vector<vector<char>>& board, vector<vector<bool>>& grid, string &word, bool& ans) {
        if (idx == target) {
            ans = true;
            return;
        }
        for (auto [r, c] : {pair<int, int>{i-1,j}, {i,j-1}, {i+1, j}, {i, j+1}}) {
            if (r < 0 || r >= board.size() || c < 0 || c >= board[0].size()) continue;
            if ((board[r][c] == word[idx]) && !(grid[r][c])) {
                grid[r][c] = 1;
                solver(idx + 1, word.size(), r, c, board, grid, word, ans);
                if (ans) break;
                grid[r][c] = 0;
            }
        }
    }
};
