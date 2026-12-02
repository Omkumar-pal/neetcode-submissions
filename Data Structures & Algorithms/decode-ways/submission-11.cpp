class Solution {
   public:
   
    int dfs(vector<int>& dp, int i, string& s) {
        
        if (i > s.size()){
            return 0;
        }
        if(i == s.size()){
            return 1;
        }
        if (dp[i] != -1){
            return dp[i];
        }

        
        
        if (s[i] == '0') {
            return dp[i] = 0;
        }
        int res = dfs(dp, i + 1, s);
        if (i + 1 < s.size() && ((s[i] == '1') || (s[i] == '2' && s[i + 1] >= '0' && s[i + 1] <= '6'))) {
            res += dfs(dp, i + 2, s);
        }
        return dp[i] = res;
    }
    int numDecodings(string s) {
        vector<int> dp(s.size(), -1);
        return dfs(dp, 0, s);
    }
};
