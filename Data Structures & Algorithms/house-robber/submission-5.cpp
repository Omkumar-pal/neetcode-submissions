class Solution {
public:
    int solve(vector<vector<int>>& dp, int i , int money, vector<int>& nums){
        if (i >= nums.size()){
            return money;
        }
        if (dp[i][money] != 0){
            return dp[i][money];
        }

        return dp[i][money] = max(solve(dp, i+2, money+ nums[i], nums), solve(dp, i+1, money, nums));
    }
    int rob(vector<int>& nums) {
        int sum = 0;
        for(auto it : nums){
            sum += it;
        }
        vector<vector<int>> dp(nums.size(), vector<int>(sum+1, 0));
        return solve(dp, 0, 0, nums);
    }
};
