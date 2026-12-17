class Solution {
public:
    bool isValid(string s) {
        if (s.size() == 1) {
            return false;
        }
        std::deque<char> d;
        for (auto c : s) {
            if (d.empty() || !isMatched(d.back(), c)) {
                d.push_back(c);
            } else {
                d.pop_back();
            }
        }
        if (d.empty()) {
            return true;
        }
        return false;
    }

private:
    bool isMatched(char left, char right) {
        if ((left == '[' && right == ']') ||
            (left == '{' && right == '}') ||
            (left == '(' && right == ')')) {
                return true;
            }
        return false;
    }
};
