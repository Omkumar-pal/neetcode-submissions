class Solution {
public:
    void solve(vector<int>& dp,int& count, int& n, int curr){
        
        if (curr > n){
            return;
        }

        if (dp[curr] != -1){
            count += dp[curr];
            return;
        }
        if (curr == n){
            count++;
            dp[curr] = count;
            return;
        }
        
        // take 1 step
        solve(dp,count, n, curr+1);
        // take 2 steps
        solve(dp,count, n , curr+2);
        dp[curr] = count;
    }
    int climbStairs(int n) {
        vector<int> dp(n+1, -1);
        int count = 0;
        solve(dp, count, n, 0);
        return count;
    }
};
