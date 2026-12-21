class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans_list;
        unordered_map<string,int> regs;
        for (int i = 0; i < strs.size(); i++) {
            string temp = strs[i];
            sort(temp.begin(), temp.end());
            if (regs.count(temp)) {
                ans_list[regs[temp]].push_back(strs[i]);
            }
            else {
                regs[temp] = ans_list.size();
                ans_list.push_back({strs[i]});
            }
        }
        return ans_list;
    }
};
