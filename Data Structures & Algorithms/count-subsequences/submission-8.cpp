class Solution {
public:
    int solve(vector<vector<int>>& dp, int i, int j, string& s, string& t){ 
        if (j == t.size()){
            return 1;
        }
        if (i == s.size()) return 0;

        if (dp[i][j] != -1) return dp[i][j];
        // take 
        int take = 0;
        
        if(s[i] == t[j]) {
            take = solve(dp, i+1, j+1, s, t);
        }
        int dont_take = solve(dp, i+1, j, s, t);
        return dp[i][j] = take + dont_take;

    }
    int numDistinct(string s, string t) {
        vector<vector<int>> dp(s.size(), vector<int>(t.size(), -1));
        if (s.size() < t.size()) return 0;
        return solve(dp, 0, 0, s, t);
    }
};
