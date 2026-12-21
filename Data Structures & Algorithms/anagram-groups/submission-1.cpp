class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans_list;
        map<vector<int>,int> regs;
        for (int i = 0; i < strs.size(); i++) {
            vector<int> freq (26);
            for (int j = 0; j < strs[i].size(); j++) {
                freq[strs[i][j]-'a']++;
            }
            if (regs.count(freq)) {
                ans_list[regs[freq]].push_back(strs[i]);
            }
            else {
                regs[freq] = ans_list.size();
                ans_list.push_back({strs[i]});
            }
        }
        return ans_list;
    }
};
