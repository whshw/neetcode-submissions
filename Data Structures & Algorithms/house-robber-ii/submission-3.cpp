class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }
        int dp1 = subRob(nums, 0, nums.size() - 2);
        int dp2 = subRob(nums, 1, nums.size() - 1);

        return std::max(dp1, dp2);    
    }

private:
    int subRob(vector<int>& nums, int left, int right) {
        int prev1 = 0;
        int prev2 = 0;

        for (int i = left; i <= right; ++i) {
            int curr = std::max(prev2, prev1 + nums[i]);
            prev1 = prev2;
            prev2 = curr;
        }
        
        return prev2;
    }
};
