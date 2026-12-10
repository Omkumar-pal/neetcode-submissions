class Solution {
   public:
    void dfs(int i, int parent, unordered_map<int, vector<int>>& mp, vector<int>& visited) {
        if (visited[i] == 1) return;

        visited[i] = 1;
        for (auto it : mp[i]) {
            if (it == parent) continue;
            dfs(it, i, mp, visited);
        }
        return;
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> mp;
        // adjacency list...
        for (auto it : edges) {
            mp[it[0]].push_back(it[1]);
            mp[it[1]].push_back(it[0]);
        }
        int ans = 0;
        vector<int> visited(n, -1);
        for (int i = 0; i < n; i++) {
            if (visited[i] == -1) {
                dfs(i, -1,  mp, visited);
                ans++;
            }
        }
        return ans;
    }
};
