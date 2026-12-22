class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> asc_prf (n);
        vector<int> desc_prf (n);
        asc_prf[0] = 1;
        for (int i = 0; i < n - 1; i++) {
            asc_prf[i+1] = asc_prf[i] * nums[i];
        }
        desc_prf[n - 1] = 1;
        for (int i = n - 1; i >= 1; i--) {
            desc_prf[i - 1] = desc_prf[i] * nums[i];
        }
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            ans.push_back(asc_prf[i]*desc_prf[i]);
        }
        return ans;
    }
};
