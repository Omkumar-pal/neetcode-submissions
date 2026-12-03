class Solution {
public:
    int solve(vector<vector<int>>& t, int i, int amount, int target, vector<int>& coins){
        if (i >= coins.size()){
            return 0;
        }
        if (amount > target){
            return 0;
        }
        if (amount == target){
            return 1;
        }
        if (t[i][amount] != -1){
            return t[i][amount];
        }

        // if (amount + coins[i] > target)
        int take = solve(t, i, amount + coins[i], target, coins);
        int skip = solve(t, i +1, amount, target, coins);
        return t[i][amount] = take + skip;
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> t(coins.size(), vector<int>(amount + 1, -1));
        return solve(t, 0,0,amount, coins);
    }
};
