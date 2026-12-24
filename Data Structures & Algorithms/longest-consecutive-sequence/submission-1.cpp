class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (!nums.size()) return 0;
        sort(nums.begin(), nums.end());
        int count = 1;
        int max_count = 1;

        for (int i = 0; i + 1 < nums.size(); i++) {
            if (nums[i + 1] == nums[i]) {
                continue;
            } else if (nums[i + 1] == nums[i] + 1) {
                count++;
            } else {
                count = 1;
            }
            max_count = max(max_count, count);
        }

        return max_count;
    }
};
