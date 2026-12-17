class Solution {
public:
    bool isValid(const string& s) {
        if (s.size() % 2 != 0) {
            return false;
        }

        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') {
                st.push(c);
            } else {
                if (st.empty() || !isMatched(st.top(), c)) {
                    return false;
                }
                st.pop();
            }
        }

        return st.empty();
    }

private:
    bool isMatched(char left, char right) {
        return (left == '[' && right == ']') ||
               (left == '{' && right == '}') ||
               (left == '(' && right == ')');
    }
};