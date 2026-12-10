class Solution {
public:
    bool dfs(int i, int target, int parent,
             unordered_map<int, vector<int>>& mp,
             vector<int>& visited) {

        if (i == target) return true;

        visited[i] = 1;

        for (auto it : mp[i]) {
            if (it == parent || visited[it]) continue;

            if (dfs(it, target, i, mp, visited)) {
                return true;
            }
        }

        return false;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> mp;

        for (auto it : edges) {
            vector<int> visited(edges.size() + 1, 0);

            if (dfs(it[0], it[1], -1, mp, visited)) {
                return {it[0], it[1]};
            }

            mp[it[0]].push_back(it[1]);
            mp[it[1]].push_back(it[0]);
        }

        return {};
    }
};