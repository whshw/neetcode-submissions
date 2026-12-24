class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> s(nums.begin(), nums.end());

        int res = 0;

        for (int num : s) {
            if (s.contains(num - 1)) {
                continue;
            }

            int length = 1;

            while (s.contains(num + length)) {
                ++length;
            }

            res = std::max(res, length);
        }

        return res;
    }
};