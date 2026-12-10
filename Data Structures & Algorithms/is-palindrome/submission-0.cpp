#include <cctype>

class Solution {
public:
    bool isPalindrome(string s) {
        string s_copy;
        for (const auto c : s) {
            if (std::isalnum(c)) {
                s_copy.push_back(std::tolower(c));
            }
        }
        int l = 0;
        int r = s_copy.size() - 1;
        while (l <= r) {
            if (s_copy[l] != s_copy[r]) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
