class Solution {
public:
    int solve(vector<vector<int>>&t, int i, int amount, int& target, vector<int>& nums, int& sum){
        if (i == nums.size()){
            return target == amount;
        }
        int col = sum + amount;
        if (t[i][col] != -1){
            return t[i][col];
        }
        // take +
        int pos = solve(t, i+1, amount + nums[i], target, nums, sum);
        // take -
        int neg = solve(t, i+1, amount - nums[i], target, nums, sum);
        return t[i][col] = pos+ neg;
        
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for(auto it : nums){
            sum += it;
        }
        vector<vector<int>> t(nums.size(), vector<int>(2*sum + 1, -1));
        return solve(t, 0,0, target, nums, sum);
    }
};
