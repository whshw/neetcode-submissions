class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prevMax = 1;
        int prevMin = 1;
        int maxRes = nums[0];

        for (int i = 0; i < nums.size(); ++i) {
            int currMax = nums[i] * prevMax;
            int currMin = nums[i] * prevMin;
            prevMax = std::max({currMax, nums[i], currMin});
            prevMin = std::min({currMax, nums[i], currMin});
            maxRes = std::max({prevMax, prevMin, maxRes});
        }
        return maxRes;
    }
};
