class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> asc_prf (nums.size());
        vector<int> desc_prf (nums.size());
        asc_prf[0] = 1;
        for (int i = 0; i < nums.size() - 1; i++) {
            asc_prf[i+1] = asc_prf[i] * nums[i];
        }
        desc_prf[nums.size() - 1] = 1;
        for (int i = nums.size() - 1; i >= 1; i--) {
            desc_prf[i - 1] = desc_prf[i] * nums[i];
        }
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++) {
            ans.push_back(asc_prf[i]*desc_prf[i]);
        }
        return ans;
    }
};
