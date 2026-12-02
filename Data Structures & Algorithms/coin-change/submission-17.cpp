class Solution {
   public:
    int solve(vector<vector<int>>& dp, int i, int sum, int& target, vector<int>& coins) {
        if (sum == target) {
            return 0;
        }
        if (i >= coins.size() || sum > target) {
            return INT_MAX;
        }

        if (dp[i][sum] != -1) {
            return dp[i][sum];
        }
        int take = INT_MAX;
        if (coins[i] <= target - sum) {
            take = solve(dp, i, sum + coins[i], target, coins);
            if (take != INT_MAX) {
                take++;
            }
        }

        int skip = solve(dp, i + 1, sum, target, coins);
        return dp[i][sum] = min(take, skip);
    }
    int coinChange(vector<int>& coins, int amount) {
        if (amount == 0) return 0;
        if (coins.empty()) return -1;
        vector<vector<int>> dp(coins.size(), vector<int>(amount + 1, -1));
        int ans = solve(dp, 0, 0, amount, coins);
        if (ans == INT_MAX) return -1;
        return ans;
    }
};
