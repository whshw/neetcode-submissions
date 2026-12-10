class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> m;
        for (auto& str : strs) {
            string key_temp = getCount(str);
            m[key_temp].push_back(str);
        }
        vector<vector<string>> ret;
        for (auto& pair : m) {
            ret.push_back(pair.second);
        }
        return ret;
    }

private:
    string getCount(string str) {
        vector<int> count(26, 0);
        for (auto& s : str) {
            count[s - 'a']++;
        }
        string ret;
        for (int i : count) {
            ret += '#' + to_string(i);
        }
        return ret;
    }
};
