class Solution {
public:
    int solve(vector<vector<int>>& dp, int i, int money, vector<int>& cost){
        if (i > cost.size()){
            return INT_MAX;
        }
        if (dp[i][money] != 0){
            return dp[i][money];
        }
        if (i == cost.size()){
            return dp[i][money] = money;
        }
        return dp[i][money] = min(solve(dp, i+1, money+ cost[i], cost), solve(dp, i+2, money+cost[i], cost));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int sum = 0;
        for(auto it : cost){
            sum+= it;
        }
        vector<vector<int>> dp(cost.size()+1, vector<int>(sum+1, 0));
        return min(solve(dp,0, 0, cost), solve(dp,1, 0, cost));
    }
};
