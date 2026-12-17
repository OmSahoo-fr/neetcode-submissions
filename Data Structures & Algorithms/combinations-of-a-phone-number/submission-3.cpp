class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> dir {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        vector<string> res;
        string group;
        if (digits == "") return {};
        solver(dir, digits, group, res);
        return res;
    }
private:
    void solver (vector<string>& dir, const string& digits, string& group, vector<string>& res) {
        if (group.size() == digits.size()) {
            res.push_back(group);
            return;
        }
        for (char letter : dir[digits[group.size()] - '0']) {
            group.push_back(letter);
            solver(dir, digits, group, res);
            group.pop_back();
        }
    }
};
