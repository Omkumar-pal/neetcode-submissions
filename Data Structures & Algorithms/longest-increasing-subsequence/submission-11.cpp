class Solution {
public:
    int solve(vector<vector<int>>& dp, int idx, int prev,
              vector<int>& nums) {

        if (idx == nums.size()) {
            return 0;
        }

        if (dp[idx][prev + 1] != -1) {
            return dp[idx][prev + 1];
        }

        // Exclude current element
        int notTake = solve(dp, idx + 1, prev, nums);

        // Include current element
        int take = 0;

        if (prev == -1 || nums[idx] > nums[prev]) {
            take = 1 + solve(dp, idx + 1, idx, nums);
        }

        return dp[idx][prev + 1] = max(take, notTake);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(n + 1, -1));

        return solve(dp, 0, -1, nums);
    }
};