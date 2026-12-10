class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() <= 1) {
            return 0;
        }
        int l = 0;
        int r = l + 1;
        int max_profit = 0;
        while (l < r && r < prices.size()) {
            if (prices[r] - prices[l] < 0) {
                l = r;
                r = l + 1;
            } else {
                max_profit = max(prices[r] - prices[l], max_profit);
                r++;
            }
        }
        
        return max_profit;
    }
};
