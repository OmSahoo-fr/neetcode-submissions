class Solution {
private:
    bool is_palindrome(const string& s, int l, int r) {
        while (l < r) {
            if (s[l++] != s[r--]) return false;
        }
        return true;
    }
    
    void solve(int idx, const string& s, vector<string>& group, vector<vector<string>>& ans_list) {
        if (idx == s.size()) {
            ans_list.push_back(group);
            return;
        }
        for (int j = idx; j < s.size(); j++) {
            if (is_palindrome(s, idx, j)) {
                group.emplace_back(s, idx, j - idx + 1);
                solve(j + 1, s, group, ans_list);
                group.pop_back();
            }
        }
    }

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans_list;
        vector<string> group;
        solve(0, s, group, ans_list);
        return ans_list;
    }
};