class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counts;
        int maxFreq = 0;

        for (int num : nums) {
            maxFreq = max(maxFreq, ++counts[num]);
        }

        vector<vector<int>> buckets(maxFreq + 1);

        for (const auto& [num, freq] : counts) {
            buckets[freq].push_back(num);
        }

        vector<int> res;
        res.reserve(k);

        for (int i = maxFreq; i > 0; --i) {
            for (int num : buckets[i]) {
                res.push_back(num);

                if (res.size() == k) {
                    return res;
                }
            }
        }

        return res;
    }
};