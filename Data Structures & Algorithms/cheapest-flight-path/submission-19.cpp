class Solution {
   public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int, vector<vector<int>>> mp;
        for (auto it : flights) {
            mp[it[0]].push_back({it[2], it[1]});
        }
        // distance array
        vector<vector<int>> dis(n, vector<int>(k + 2, INT_MAX));

        // mark the src distance = 0;
        dis[src][0] = 0;

        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> min_hp;
        // pushing cost, src, cnt
        min_hp.push({0, src, 0});

        while (!min_hp.empty()) {
            // pop the min element;
            vector<int> pr = min_hp.top();
            min_hp.pop();

            // take out distance and node
            int distance = pr[0];
            int node = pr[1];
            int cnt = pr[2];

            // if distance > dis[node] continue avoid unecessary overhead
            if (distance > dis[node][cnt]) continue;
            if (cnt == k+1) continue;
            cnt++;
            // now it for the node from the edges

            for (auto it : mp[node]) {
                // curr node distance + it-> distance from array if
                // it is smaller then dist[it->node];
                if (distance + it[0] < dis[it[1]][cnt]) {
                    dis[it[1]][cnt] = distance + it[0];
                    min_hp.push({distance + it[0], it[1], cnt});
                }
            }
        }
        
        int ans = INT_MAX;
        for(int i = 0; i <= k+1; i++){
            ans = min(ans, dis[dst][i]);
        }
        return ans == INT_MAX ? -1 : ans;
    }
};
