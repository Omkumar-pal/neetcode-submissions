class Solution {
   public:
    void dfs(vector<int>& candidates, int idx, vector<vector<int>>& res, vector<int> &subset,
             int sum, int& target) {


        if (sum == target) {
            res.push_back(subset);
            return;
        }
        if (idx >= candidates.size() || sum > target) {
            return;
        }

        // include;
        subset.push_back(candidates[idx]);
        // backtrack
        dfs(candidates, idx+1, res, subset, sum + candidates[idx], target);
        // pop_back
        subset.pop_back();

        
        // skip duplicates..
        while(idx+1< candidates.size() && candidates[idx] == candidates[idx+1]){
            idx++;
        }
        //exclude
        dfs(candidates, idx+1, res, subset, sum, target);
        return;
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> subset;
        sort(candidates.begin(), candidates.end());
        dfs(candidates, 0, res, subset, 0, target);
        return res;
    }
};
