class Solution {
   public:
    int solve(vector<vector<int>>& dp, bool canbuy, int i, vector<int>& prices) {
        if (i >= prices.size()) {
            return 0;
        }

        if (dp[i][canbuy] != -1){
            return dp[i][canbuy];
        }

        int profit;

            if (canbuy) {
                int buy = -prices[i] + solve(dp, false, i + 1, prices);
                int skip = solve(dp, true, i+1, prices);
                profit = max(buy, skip);
            } else {
                int sell = solve(dp, true, i + 2, prices) + prices[i];
                int skip = solve(dp, false, i+1, prices);
                profit = max(sell, skip);
            }
        return dp[i][canbuy] = profit;
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> t(prices.size(), vector<int>(2, -1));
        return solve(t, true, 0, prices);
    }
};
