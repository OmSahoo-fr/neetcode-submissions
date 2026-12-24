class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int max_count = 0;

        for (int x : s) {
            if (!s.count(x - 1)) {
                int curr = x;
                int count = 1;

                while (s.count(curr + 1)) {
                    curr++;
                    count++;
                }

                max_count = max(max_count, count);
            }
        }

        return max_count;
    }
};