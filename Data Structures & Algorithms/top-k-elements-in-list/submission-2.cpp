class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        ans.reserve(k);
        unordered_map<int, int> freq;
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }
        vector<vector<int>> freq_inverse (nums.size()+1);
        for (const auto& [a, b] : freq) {
            freq_inverse[b].push_back(a);
        }
        for (int i = freq_inverse.size() - 1; i >= 1; i--) {
            for (int num : freq_inverse[i]) {
                ans.push_back(num);
            }
            if (ans.size() == k) break;
        }
        return ans;
    }
};
