class Solution {
public:
    bool solve(int i, int j, string& s, unordered_set<string>& st,
               vector<vector<int>>& dp) {

        // Entire string successfully segmented
        if (i == s.size()) return true;

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        for (int k = i; k < j ; k++) {

            // If current substring is a dictionary word
            if (st.count(s.substr(i, k-i+1))) {

                // Recursively solve the remaining suffix
                if (solve(k + 1, j, s, st, dp)) {
                    return dp[i][j] = true;
                }
            }
        }

        return dp[i][j] = false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {

        unordered_set<string> st(wordDict.begin(), wordDict.end());

        vector<vector<int>> dp(s.size()+1, vector<int>(s.size()+1, -1));

        return solve(0, s.size(),s, st, dp);
    }
    };