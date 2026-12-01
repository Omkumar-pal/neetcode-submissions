class Solution {
public:
    int solve(vector<int>& dp, int i , vector<int>& nums){
        if (i >= nums.size()){
            return 0;
        }
        if (dp[i] != 0){
            return dp[i];
        }

        return dp[i]= max(solve(dp, i+2,  nums) + nums[i], solve(dp, i+1, nums));
    }
    int rob(vector<int>& nums) {
        int sum = 0;
        for(auto it : nums){
            sum += it;
        }
        vector<int> dp(nums.size(), 0);
        return solve(dp,0, nums);
    }
};
