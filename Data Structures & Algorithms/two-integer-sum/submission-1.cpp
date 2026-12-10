class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> temp; // <value, index>
        for (int i = 0; i < nums.size(); i ++) {
            int expected = target - nums[i];
            if (temp.find(expected) != temp.end()) {
                return {temp[expected], i};
            }
            temp[nums[i]] = i;
        }
        return {};
    }
};
