class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        std::unordered_map<char, int> m;
        for (auto c : s) {
            m[c]++;
        }
        for (auto c : t) {
            if (m.find(c) != m.end()) {
                m[c]--;
            } else {
                return false;
            }
        }
        for (auto e : m) {
            if (e.second != 0) {
                return false;
            }
        }
        return true;
    }
};
