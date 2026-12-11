class Solution {
   public:
    
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<vector<int>>> mp;
        for (auto it : times) {
            mp[it[0]].push_back({it[2], it[1]});
        }
        // distance array
        vector<int> dis(n + 1, INT_MAX);
        dis[k] = 0;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_hp;
        min_hp.push({0, k});
        while (!min_hp.empty()) {
            pair<int, int> pr = min_hp.top();
            min_hp.pop();
            int distance = pr.first;
            int node = pr.second;

            // if (distance > dis[node]) continue;
            for (auto it : mp[node]) {
                if (distance + it[0] < dis[it[1]]) {
                    dis[it[1]] = distance + it[0];
                    min_hp.push({distance + it[0], it[1]});
                }
            }
        }
        int ans = 0;
        for(int i = 1; i <= n; i++){
            if (dis[i] == INT_MAX){
                return -1;
            }else {
                ans = max(ans, dis[i]);
            }
        }
        return ans;
    }
};
