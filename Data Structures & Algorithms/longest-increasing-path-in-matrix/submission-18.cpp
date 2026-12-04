
class Solution {
   public:
    int solve(vector<vector<int>>& t, int i, int j, int prev, vector<vector<int>>& matrix) {
        if (i < 0 || j < 0 || i >= matrix.size() || j >= matrix[0].size()) {
            return 0;
        }
        if (prev >= matrix[i][j]) return 0;
        if (t[i][j] != -1) return t[i][j];

        int curr = matrix[i][j];

        int left = solve(t, i, j - 1, curr, matrix);
        int right = solve(t, i, j + 1, curr, matrix);
        int up = solve(t, i - 1, j, curr, matrix);
        int down = solve(t, i + 1, j, curr, matrix);

        return t[i][j] = 1 + max({left, right, up, down});
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int ans = 0;
        vector<vector<int>>t (matrix.size()+1, vector<int>(matrix[0].size()+1, -1));

        for (int i = 0; i < matrix.size(); i++) {
            for (int j = 0; j < matrix[0].size(); j++) {
                ans = max(ans, solve(t, i, j, -1, matrix));
            }
        }

        return ans;
    }
};
