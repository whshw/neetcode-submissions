class Solution {
public:
    int countSubstrings(string s) {
        int count = 0;

        vector<bool> dp(s.size(), false);

        for (int i = s.size() - 1; i >= 0; --i) {
            for (int j = s.size() - 1; j >= i; --j) {
                dp[j] = s[i] == s[j] &&
                    (j - i <= 2 || dp[j - 1]);
                if (dp[j]) {
                    count++;
                }
            }
        }

        return count;
    }
};
