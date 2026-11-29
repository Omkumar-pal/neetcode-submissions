class Solution {
   public:
    void dfs( vector<int>& nums, vector<int>& subset,
             vector<vector<int>>& res, int idx) {
        if (idx == nums.size()) {
            res.push_back(subset);
            return;
        }

        // including
        subset.push_back(nums[idx]);
        dfs(nums, subset, res, idx + 1);
        // not including
        subset.pop_back();

        while(idx + 1 < nums.size() && nums[idx] == nums[idx+1]){
            idx++;
        }
        dfs( nums, subset, res, idx + 1);
        return;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> subset;
        dfs( nums, subset, res, 0);
        return res;
    }
};
