class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        const int INF = amount + 1;

        std::vector<int> dp(amount + 1, INF);
        dp[0] = 0;

        for (int i = 1; i <= amount; ++i) {
            for (const auto coin : coins) {
                if (i >= coin) {
                    dp[i] = std::min(dp[i - coin] + 1, dp[i]);
                }
            }
        }

        return dp[amount] == INF ? -1 : dp[amount];
    }
};
