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

    vector<string> decode(const string& s) {
        vector<string> res;

        const char* cur = s.data();
        const char* end = cur + s.size();

        while (cur < end) {
            size_t len = 0;

            auto [ptr, ec] = std::from_chars(cur, end, len);

            cur = ptr + 1;

            res.emplace_back(cur, len);

            cur += len;
        }

        return res;
    }
};
