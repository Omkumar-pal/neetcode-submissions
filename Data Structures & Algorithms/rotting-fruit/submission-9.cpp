class Solution {
public:
    void solve(int i, int j , queue<pair<int, int>>& q, vector<vector<int>>& grid){
        if (i >= grid.size() || j >= grid[0].size() || i < 0 || j < 0 || grid[i][j] == 0 || grid[i][j] == 2){
            return;
        }
        q.push({i, j});
        grid[i][j] = 2;

    }
    int bfs(vector<vector<int>>& grid, queue<pair<int, int>>& q){
        int time = 0;
        int sz = q.size();
        bool first = true;
        while(!q.empty()){
            int sz = q.size();
            for(int i = 0; i< sz; i++){
                int r = q.front().first;
                int c = q.front().second;
                q.pop();
                grid[r][c] = 2;
                solve(r, c+1,q, grid);
                solve(r, c-1,q, grid);
                solve(r+1, c,q, grid);
                solve(r-1, c,q, grid);
            }
            if (first){
                first = false;
                continue;
            }
            time++;
        }
        return time;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh = 0;
        int rotten = 0;
        queue<pair<int, int>> q;
        for(int i = 0; i< grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if (grid[i][j] == 1) fresh++;
                if (grid[i][j] == 2){
                    rotten++;
                    q.push({i, j});
                } 

            }
        }
        if (rotten == 0 && fresh > 0) return -1;
        if (fresh == 0 && rotten > 0) return 0;
        int time = bfs(grid, q);
        fresh = 0;
        for(int i = 0; i< grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if (grid[i][j] == 1) fresh++;
            }
        }
        if (fresh > 0) return -1;

        return time;

    }
};
