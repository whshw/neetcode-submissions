class Solution {
public:
    int numDecodings(string s) {
        if (s[0] == '0') {
            return 0;
        }

        int prev1= 1;
        int prev2 = 1;

        int n = s.size();

        for (int i = 1; i <= n; ++i) {
            int curr = 0;
            if (s[i - 1] != '0') {
                curr = prev2;
            }
            if (i >= 2 &&
                (s[i - 2] == '1' ||
                s[i - 2] == '2' && s[i - 1] < '7')) {
                curr += prev1;
            }
            prev1 = prev2;
            prev2 = curr;
        }

        return prev2;
    }
};
