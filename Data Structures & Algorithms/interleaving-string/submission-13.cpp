class Solution {
   public:
    bool solve(vector<vector<int>>& t, int i, int j, int k, string& s1, string& s2, string& s3) {
        if (i == s1.size() && j == s2.size()) {
            return true;
        }
        if (t[i][j] != -1){
            return t[i][j];
        }
        bool match_both = false;
        bool match_1 = false;
        bool match_2 = false;
        if (i < s1.size() && s1[i] == s3[k] && j < s2.size() && s2[j] == s3[k]) {
            match_both = max(solve(t, i + 1, j, k + 1, s1, s2, s3), solve(t, i, j + 1, k + 1, s1, s2, s3));
        } else if (i < s1.size() && s1[i] == s3[k]) {
            match_1 = solve(t, i + 1, j, k + 1, s1, s2, s3);
        } else if (j < s2.size() && s2[j] == s3[k]) {
            match_2 = solve(t, i, j + 1, k + 1, s1, s2, s3);
        } else {
            t[i][j] = false;
        }

        return t[i][j] = match_both|| match_1 || match_2;
    }
    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size()) {
            return false;
        }
        vector<vector<int>> t(s1.size()+1, vector<int>(s2.size()+1, -1));
        return solve(t,0, 0, 0, s1, s2, s3);
    }
};
