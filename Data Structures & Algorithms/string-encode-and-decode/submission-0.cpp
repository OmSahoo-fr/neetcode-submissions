class Solution {
public:

    string encode(vector<string>& strs) {
        string package;
        for (int i = 0; i < strs.size(); i++) {
            package += to_string(strs[i].size()) + "#" + strs[i];
        }
        return package;
    }

    vector<string> decode(string s) {
        vector<string> unpacked;
        for (int i = 0; i < s.size();) {
            string temp;
            while (s[i] != '#') {
                temp.push_back(s[i]);
                i++;
            }
            int len = stoi(temp);
            i++;
            string group;
            group.reserve(len);
            for (; group.size() < len; i++) group.push_back(s[i]);
            unpacked.push_back(group);
        }
        return unpacked;
    }
};
