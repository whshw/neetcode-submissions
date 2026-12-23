class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> counts;
        for (const auto& str : strs) {
            vector<int> count(26, 0);
            for (const auto c : str) {
                count[c - 'a']++;
            }
            counts[count].emplace_back(str);
        }

        vector<vector<string>> res;
        for (const auto& count : counts) {
            res.emplace_back(count.second);
        }

        return res;
    }
};
