class Solution {
public:
    int dfs(int& n, vector<int>& cache, int i){
        if (i >= n) return i == n;
        if (cache[i] != -1) return cache[i];
        return cache[i] = dfs(n, cache, i+1) + dfs(n ,cache, i+2);
    }
    int climbStairs(int n) {
        vector<int> cache(n, -1);
     return dfs(n, cache, 0);
    }
};
