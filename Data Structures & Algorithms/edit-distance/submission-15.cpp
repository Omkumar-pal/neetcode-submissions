class Solution {
   public:
    int solve(vector<vector<int>>& dp, int i, int j, string& s1, string& s2) {
        if (j == s2.size()) return s1.size() - i;
        if (i == s1.size()) return s2.size() - j;

        if (dp[i][j] != -1) return dp[i][j];
        // match  -> i++, j++
        // skip   -> i++, j  ~~~~~ wrong
        // insert -> 1 + i,   j++
        // delete -> 1 + i++, j
        // replace-> 1 + i++, j++
        if (s1[i] == s2[j]) {
            return dp[i][j] = solve(dp, i + 1, j + 1, s1, s2);
        }
        int insert = 1 + solve(dp, i, j + 1, s1, s2);
        int del = 1 + solve(dp, i + 1, j, s1, s2);
        int replace = 1 + solve(dp, i + 1, j + 1, s1, s2);
        return dp[i][j] = min({insert, del, replace});
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size()+1, vector<int>(word2.size()+1, -1));
        return solve(dp, 0, 0, word1, word2);
    }
};
