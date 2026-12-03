class Solution {
   public:
    int lcs(vector<vector<int>>& t, string& s1, string& s2, int i, int j){
        if (i == s1.size() || j == s2.size()){
            return 0;
        }
        if (t[i][j] != -1){
            return t[i][j];
        }
        // match
        int match = 0;
        if (s1[i] == s2[j]){
            match = 1 + lcs(t, s1, s2, i+1, j+1);
        }

        int no_match = max(lcs(t,s1, s2, i,  j+1) ,lcs(t, s1, s2, i+1, j));

        return t[i][j] = max(match, no_match);
    }
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> t(text1.size(), vector<int>(text2.size(), -1));

        return lcs(t, text1, text2, 0, 0);
    }
};
