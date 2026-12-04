class Solution {
public:
    int solve(vector<vector<int>>& dp, int l, int r, vector<int>& nums) {
        if (l > r) return 0;
        if (dp[l][r] != -1) return dp[l][r];
        int ans = 0;

        for (int i = l; i <= r; i++) {
            int left = solve(dp, l, i - 1, nums);
            int right = solve(dp, i + 1, r, nums);

            int coins = left + right +
                        nums[l - 1] * nums[i] * nums[r + 1];

            ans = max(ans, coins);
        }

        return dp[l][r] = ans;
    }

    int maxCoins(vector<int>& nums) {
        
        nums.insert(nums.begin(), 1);
        nums.push_back(1);
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));

        return solve(dp, 1, nums.size() - 2, nums);
    }
};