class Solution {
   public:
    void solve(int i, int j, queue<pair<int, int>>& q, vector<vector<int>>& visited,
               vector<vector<int>>& grid) {
        if (i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0 || visited[i][j] == 1 ||
            grid[i][j] == -1) {
            return;
        }
        visited[i][j] = 1;
        q.push({i, j});
        return;
    }
    void bfs(vector<vector<int>>& grid, vector<vector<int>>& visited, queue<pair<int, int>>& q) {
        int dist = 0;
        
        while (!q.empty()) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                grid[r][c] = dist;

                // four dir
                solve(r, c + 1, q, visited, grid);
                solve(r, c - 1, q, visited, grid);
                solve(r + 1, c, q, visited, grid);
                solve(r - 1, c, q, visited, grid);
            }
            dist++;
        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> visited(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                    visited[i][j] = 1;
                }
            }
        }
        bfs(grid, visited, q);
    }
};
