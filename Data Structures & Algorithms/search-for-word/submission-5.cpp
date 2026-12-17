class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        bool ans = false;
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[i].size(); j++) {
                if (board[i][j] == word[0]) {
                    board[i][j] = '#';
                    solver(1, i, j, board, word, ans);
                    if (ans) return true;
                    board[i][j] = word[0];
                }
            }
        }
        return ans;
    }

private:
    void solver(int idx, int i, int j, vector<vector<char>>& board, string &word, bool& ans) {
        if (idx == word.size()) {
            ans = true;
            return;
        }
        for (auto [r, c] : {pair<int, int>{i-1,j}, {i,j-1}, {i+1, j}, {i, j+1}}) {
            if (r < 0 || r >= board.size() || c < 0 || c >= board[0].size()) continue;
            if (board[r][c] == word[idx]) {
                board[r][c] = '#';
                solver(idx + 1, r, c, board, word, ans);
                if (ans) break;
                board[r][c] = word[idx];
            }
        }
    }
};
