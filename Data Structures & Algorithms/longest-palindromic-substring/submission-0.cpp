class Solution {
public:
    string longestPalindrome(string s) {
        if (s.size() == 0) {
            return "";
        }
        int len = 1;
        string res = s.substr(0, 1);
        for (int i = 0; i < s.size(); ++i) {
            for (int j = 0; j < 2; j++) {
                int left = i - j;
                int right = i + 1;
                while (left >= 0 && right < s.size()) {
                    if (s[left] != s[right]) {
                        break;
                    }
                    if (right - left + 1 > len) {
                        len = right - left + 1;
                        res = s.substr(left, len);
                    }
                    left--;
                    right++;
                }
            }

        }
        return res;
    }
};
