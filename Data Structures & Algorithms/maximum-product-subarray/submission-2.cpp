class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long prevMax = 1;
        long long prevMin = 1;
        long long maxRes = nums[0];

        for (long long num : nums) {
            long long productFromMax = num * prevMax;
            long long productFromMin = num * prevMin;

            prevMax = std::max({num, productFromMax, productFromMin});
            prevMin = std::min({num, productFromMax, productFromMin});

            maxRes = std::max(maxRes, prevMax);
        }

        return static_cast<int>(maxRes);
    }
};