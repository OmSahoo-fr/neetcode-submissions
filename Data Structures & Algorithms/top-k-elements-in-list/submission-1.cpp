class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int, int> freq;
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }
        vector<pair<int, int>> freq_inverse;
        for (const auto& [a, b] : freq) {
            freq_inverse.push_back({b, a});
        }
        sort(freq_inverse.rbegin(), freq_inverse.rend());
        for (int i = 0; i < k; i++) {
            ans.push_back(freq_inverse[i].second);
        }
        return ans;
    }
};
