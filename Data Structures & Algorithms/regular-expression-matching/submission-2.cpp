class Solution {
   public:
    bool solve(int i, int j, string& s, string& p, vector<vector<int>>& dp) {
        // Both strings exhausted
        if (i == s.size() && j == p.size()) {
            return true;
        }

        // Pattern exhausted but string remains
        if (j == p.size()) {
            return false;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        bool match = (i < s.size() && (s[i] == p[j] || p[j] == '.'));

        bool ans = false;

        // Check whether next pattern character is *
        if (j + 1 < p.size() && p[j + 1] == '*') {
            // Choice 1: Zero occurrences
            ans = solve(i, j + 2, s, p, dp);

            // Choice 2: One or more occurrences
            if (match) {
                ans = ans || solve(i + 1, j, s, p, dp);
            }

        } else {
            // Ordinary one-character match
            if (match) {
                ans = solve(i + 1, j + 1, s, p, dp);
            }
        }

        return dp[i][j] = ans;
    }

    bool isMatch(string s, string p) {
        vector<vector<int>> dp(s.size() + 1, vector<int>(p.size() + 1, -1));

        return solve(0, 0, s, p, dp);
    }
};
