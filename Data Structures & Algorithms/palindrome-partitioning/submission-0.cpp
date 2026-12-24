class Solution {
private:
    bool is_palindrome(const string& s) {
        for (int i = 0; i < s.size() / 2; ++i) {
            if (s[i] != s[s.size() - 1 - i]) return false;
        }
        return true;
    }
    
    void solve (int idx, const string& s, vector<string>& group, vector<vector<string>>& ans_list) {
        if (idx == s.size()) {
            ans_list.push_back(group);
            return;
        }
        for (int j = idx; j < s.size(); j++) {
            const string& a = s.substr(idx, j - idx + 1);
            if (is_palindrome(a)) {
                group.push_back(a);
                solve(j+1, s, group, ans_list);
                group.pop_back();
            }
            else continue;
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
