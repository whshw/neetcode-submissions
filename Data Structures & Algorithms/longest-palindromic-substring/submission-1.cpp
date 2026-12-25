class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int start = 0;
        int maxLen = 0;

        vector<bool> dp(n, false);

        for (int i = n - 1; i >= 0; --i) {
            for (int j = n - 1; j >= i; --j) {
                dp[j] = s[i] == s[j] &&
                    (j - i <= 2 || dp[j - 1]);

                if (dp[j] && (j - i + 1 > maxLen)) {
                    maxLen = j - i + 1;
                    start = i;
                }
            }
        }
        return s.substr(start, maxLen);
    }
};
