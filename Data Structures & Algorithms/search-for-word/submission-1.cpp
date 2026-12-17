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
        for (vector<int>& pos : vector<vector<int>>{{i-1,j}, {i,j-1}, {i+1, j}, {i, j+1}}) {
            if (pos[0] < 0 || pos[0] >= board.size() || pos[1] < 0 || pos[1] >= board[0].size()) continue;
            if ((board[pos[0]][pos[1]] == word[idx]) && !(grid[pos[0]][pos[1]])) {
                grid[pos[0]][pos[1]] = 1;
                solver(idx + 1, word.size(), pos[0], pos[1], board, grid, word, ans);
                if (ans) break;
                grid[pos[0]][pos[1]] = 0;
            }
        }
    }
};
