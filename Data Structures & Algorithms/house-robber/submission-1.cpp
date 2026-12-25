class Solution {
public:
    int rob(vector<int>& nums) {
        int prev1 = 0;
        int prev2 = nums[0];

        for (int i = 1; i < nums.size(); ++i) {
            int curr = std::max(prev1 + nums[i], prev2);
            prev1 = prev2;
            prev2 = curr;
        }

        return prev2;
    }
};
