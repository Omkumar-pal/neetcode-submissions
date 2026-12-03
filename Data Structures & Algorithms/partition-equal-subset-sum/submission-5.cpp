class Solution {
   public:
    bool solve(vector<vector<int>>& dp, int i, int target, vector<int> nums) {
        if (i >= nums.size() || target < 0) {
            return 0;
        }
        if (dp[i][target] != -1) {
            return dp[i][target];
        }
        if (target == 0) {
            return 1;
        }
        bool take = false;
        if (nums[i] <= target) {
            take = solve(dp, i + 1, target - nums[i], nums);
        }
        bool dont_take = solve(dp, i + 1, target, nums);
        return dp[i][target] = take || dont_take;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for (auto it : nums) {
            sum += it;
        }
        if (sum % 2 != 0) return false;

        int n = nums.size();
        int target = sum / 2;
        vector<vector<int>> t(n, vector<int>(target + 1, -1));

        return solve(t, 0, target, nums);
    }
};
