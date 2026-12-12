
class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<vector<int>> dis(n, vector<int>(n, INT_MAX));

        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > pq;

        dis[0][0] = grid[0][0];
        pq.push({grid[0][0], 0, 0});

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        while (!pq.empty()) {
            auto [cost, i, j] = pq.top();
            pq.pop();

            if (cost > dis[i][j]) continue;

            if (i == n - 1 && j == n - 1) {
                return cost;
            }

            for (int d = 0; d < 4; d++) {
                int ni = i + dx[d];
                int nj = j + dy[d];

                if (ni < 0 || ni >= n || nj < 0 || nj >= n)
                    continue;

                int newCost = max(cost, grid[ni][nj]);

                if (newCost < dis[ni][nj]) {
                    dis[ni][nj] = newCost;
                    pq.push({newCost, ni, nj});
                }
            }
        }

        return -1;
    }
};
