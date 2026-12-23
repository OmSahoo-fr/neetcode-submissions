class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (const auto& s : board) {
            set<char> colc;
            for (char c : s) {
                if (c != '.') {
                    if (colc.count(c)) {
                        return false;
                    }
                    else colc.insert(c);
                }
            }
        }
        vector<vector<char>> board_flip (9, vector<char> (9));
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                board_flip[j][i] = board[i][j];
            }
        }
        for (const auto& s : board_flip) {
            set<char> colc;
            for (char c : s) {
                if (c != '.') {
                    if (colc.count(c)) {
                        return false;
                    }
                    else colc.insert(c);
                }
            }
        }
        for (int i : vector<int> {0, 3, 6}) {
            for (int j : vector<int> {0, 3, 6}) {
                set<char> colc;
                for (int a = 0; a < 3; a++) {
                    for (int b = 0; b < 3; b++) {
                        char c = board[i + a][j + b];
                        if (c != '.') {
                            if (colc.count(c)) {
                                return false;
                            }
                            colc.insert(c);
                        }
                    }
                }
            }
        }
        return true;
    }
};
