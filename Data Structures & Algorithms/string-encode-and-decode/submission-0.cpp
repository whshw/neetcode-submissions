class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for (const auto& str : strs) {
            s += to_string(str.size());
            s += '#';
            s += str;
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> res;
        size_t i = 0;
        while (i < s.size()) {
            auto j = s.find('#', i);
            auto len = stoul(s.substr(i, j - i));
            res.push_back(s.substr(j + 1, len));

            i = j + 1 + len;
        }
        return res;
    }
};
