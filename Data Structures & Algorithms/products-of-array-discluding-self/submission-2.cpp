class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, 1);

        int prefix = 1;
        int suffix = 1;

        for (int i = 0, j = n - 1; i < n; ++i, --j) {
            res[i] *= prefix;
            res[j] *= suffix;

            prefix *= nums[i];
            suffix *= nums[j];
        }

        return res;
    }
};