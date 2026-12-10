class Solution {
public:

    bool dfs(int val, vector<int>& visited,
             unordered_map<int, vector<int>>& mp) {
        if (visited[val] == 2) return true;
        if (visited[val] == 1) return false;

        visited[val] = 1;

        for (auto it : mp[val]) {
            if (!dfs(it, visited, mp)) {
                return false;
            }
        }
        visited[val] = 2;
        return true;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> mp;

        for (auto& it : prerequisites) {
            mp[it[1]].push_back(it[0]);
        }

        vector<int> visited(numCourses, -1);

        for (int i = 0; i < numCourses; i++) {
            if (!dfs(i, visited, mp)) {
                return false;
            }
        }

        return true;
    }
};