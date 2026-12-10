class Solution {
public:
    bool dfs(int i , vector<int>& ans, vector<int>& visited, unordered_map<int, vector<int>>& mp){
        if (visited[i] == 1) {
            ans = {};
            return false;   
        }
        if (visited[i] == 2) return true;
        
        visited[i] = 1;
        for(auto it : mp[i]){
            if (!dfs(it, ans, visited, mp)){
                return false;
            }
            
        }
        visited[i] = 2;
        ans.push_back(i);
        return true;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> mp;
        for(auto it : prerequisites){
            mp[it[0]].push_back(it[1]);
        }
        vector<int> ans;
        vector<int> visited(numCourses, -1);
        for(int i = 0; i< numCourses; i++){
            if(!dfs(i, ans, visited, mp)){
                return {};
            }
        }
        return ans;
    }
};
