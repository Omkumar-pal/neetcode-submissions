// prim's algo..
class Solution {
   public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<vector<pair<int, int>>> adj(n);

        for(int i = 0; i< n; i++){
            for(int j = i + 1; j < n; j++){
                int cost = abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]);
                adj[i].push_back({cost, j});
                adj[j].push_back({cost, i});
            }
        }

        vector<int> visited(n, 0);
        
        // wt, node...
        priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int, int>>> mn_hp;
        
        mn_hp.push({0, 0});
        int sum = 0;
        int cnt = 0;
        while(!mn_hp.empty()){
            auto it = mn_hp.top();
            mn_hp.pop();
            int node = it.second;
            int wt = it.first;
            if (visited[it.second]) continue;
            visited[it.second] = 1;
            cnt++;
            sum += wt;
            if (cnt == n) break;
            for(auto it : adj[node]){
                if (visited[it.second]) continue;
                mn_hp.push({it.first, it.second});
            }
        }
        return sum;

    }
};
