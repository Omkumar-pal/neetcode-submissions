class Solution {
   public:
    int dfs(bool flag, vector<vector<int>>& dp, int i, vector<int>& nums) {
        if (i >= nums.size()) {
            return 0;
        }
        if (dp[i][flag] != 0) {
            return dp[i][flag];
        }

        if (i == nums.size()-1 && flag){
            return 0;
        }
        if (i == 0) {
            return dp[i][flag] = max(dfs(true, dp, i + 2, nums) + nums[i], dfs(false, dp, i + 1, nums));
        }
        return dp[i][flag] = max(dfs(flag, dp, i + 2, nums) + nums[i], dfs(flag, dp, i + 1, nums));
    }
    int rob(vector<int>& nums) {
        vector<vector<int>> dp(nums.size(), vector<int>(2, 0));
        return dfs(false, dp, 0, nums);
    }
};
