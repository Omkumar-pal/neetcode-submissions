class Solution {
   public:
    int solve(int i, int j, vector<vector<int>>& grid) {
        if (i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0) return 0;
        if (grid[i][j] == 0) return 0;
        int left = 0;
        int right = 0;
        int top = 0; 
        int down = 0;
        if (grid[i][j] == 1) {
            grid[i][j] = 0;
            left = solve(i, j - 1, grid);
            right = solve(i, j + 1, grid);
            top = solve(i + 1, j, grid);
            down = solve(i - 1, j, grid);
        }
        return 1 + left+right + top + down;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int area = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                area = max(area, solve(i, j, grid));
            }
        }
        return area;
    }
};
