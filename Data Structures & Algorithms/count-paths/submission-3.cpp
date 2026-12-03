class Solution {
public:
    int solve(vector<vector<int>>& t, int i, int j, int& m, int& n){
        if (i >= m || j >= n){
            return 0;
        }
        if (t[i][j] != -1){
            return t[i][j];
        }
        if (i == m-1 && j == n-1){
            return 1;
        }
        int right = solve(t, i, j + 1, m, n);
        int down = solve(t, i+1, j, m, n);
        return t[i][j] = right + down;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> t(m, vector<int>(n, -1));
        return solve(t, 0, 0, m, n);
    }
};
