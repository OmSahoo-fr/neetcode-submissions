class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans (n);
        ans[0] = 1;
        for (int i = 0; i < n - 1; i++) {
            ans[i+1] = ans[i] * nums[i];
        }
        int desc_fix = 1;
        for (int i = n - 1; i >= 1; i--) {
            desc_fix *= nums[i];
            ans[i-1] *= desc_fix;
        }
        return ans;
    }
};
