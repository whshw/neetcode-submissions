class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> counts;
        for (const auto num : nums) {
            counts[num]++;
        }
        std::priority_queue pq(
            [](const auto& a, const auto& b) {
                return a.second < b.second;
            },
            std::vector<std::pair<int, int>>{}
        );

        for (const auto& count : counts) {
            pq.push(count);
        }

        vector<int> res;
        res.reserve(k);

        for (int i = 0; i < k; ++i) {
            res.push_back(pq.top().first);
            pq.pop();
        }

        return res;
    }
};
