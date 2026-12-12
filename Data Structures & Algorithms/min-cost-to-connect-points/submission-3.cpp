
class Solution {
public:
    vector<int> parent;
    vector<int> size;

    int find(int u) {
        if (parent[u] == u) return u;

        return parent[u] = find(parent[u]);
    }

    void UnionBySize(int u, int v) {
        int p_u = find(u);
        int p_v = find(v);

        if (p_u == p_v) return;

        if (size[p_u] < size[p_v]) {
            parent[p_u] = p_v;
            size[p_v] += size[p_u];
        } else {
            parent[p_v] = p_u;
            size[p_u] += size[p_v];
        }
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();

        parent.resize(n);
        size.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Store {weight, point1, point2}
        vector<vector<int>> edges;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int cost = abs(points[i][0] - points[j][0])
                         + abs(points[i][1] - points[j][1]);

                edges.push_back({cost, i, j});
            }
        }

        // Sort edges by weight
        sort(edges.begin(), edges.end());

        int ans = 0;
        int count = 0;

        for (auto& edge : edges) {
            int wt = edge[0];
            int u = edge[1];
            int v = edge[2];

            if (find(u) != find(v)) {
                UnionBySize(u, v);
                ans += wt;
                count++;

                if (count == n - 1) break;
            }
        }

        return ans;
    }
};
