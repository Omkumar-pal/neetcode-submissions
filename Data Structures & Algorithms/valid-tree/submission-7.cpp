class Solution {
public:
    bool dfs(int i, int parent, unordered_map<int, vector<int>>& mp, vector<int>& visited){
        if (visited[i] ==1 ) return false;
        if (visited[i] == 2) return true;

        visited[i] = 1;
        for(auto it : mp[i]){
            if (it == parent) continue;
            if(!dfs(it,i,  mp, visited)){
                return false;
            }
        }
        visited[i] = 2;
        return true;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        unordered_map<int, vector<int>>mp;
        // building adjacency list
        for(auto it : edges){
            mp[it[0]].push_back(it[1]);
            mp[it[1]].push_back(it[0]);
        }
        vector<int> visited(n, -1);
        bool ans = dfs(0,-1, mp, visited);;
        int sz = 0;
        for(int i = 0; i< visited.size(); i++){
            if (visited[i] == 2) sz++;
        }
        if (!ans || sz != n) return false;
        return true;
    }
};
