class Solution {
   public:
    void dfs(unordered_map<int, vector<vector<int>>>& mp, vector<int>& nums, vector<int>& subset,
             vector<vector<int>>& res, int idx) {
        if (idx == nums.size()) {
            int sz = subset.size();
            vector<int> sub = subset;
            sort(sub.begin(), sub.end());
            for (auto it : mp[sz]) {
                if (it == sub) {
                    return;
                }
            }
            mp[subset.size()].push_back(sub);
            res.push_back(subset);
            return;
        }

        // including
        subset.push_back(nums[idx]);
        dfs(mp, nums, subset, res, idx + 1);
        // not including
        subset.pop_back();
        dfs(mp, nums, subset, res, idx + 1);
        return;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        unordered_map<int, vector<vector<int>>> mp;

        dfs(mp, nums, subset, res, 0);
        return res;
    }
};
