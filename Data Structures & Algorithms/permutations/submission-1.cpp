class Solution {
public: 
    void dfs(vector<int>& nums, unordered_set<int>& set,vector<vector<int>>& res, vector<int>& prt){
        if (nums.size() == set.size()){
            res.push_back(prt);
            return;
        }
        for(int i = 0; i < nums.size(); i++){
            if (set.count(i)){
                continue;
            }else {
                prt.push_back(nums[i]);
                set.insert(i);
                dfs(nums, set, res, prt);
                prt.pop_back();
                set.erase(i);
            }
        }
        return;
    }
    vector<vector<int>> permute(vector<int>& nums) {
        unordered_set<int> set;
        vector<vector<int>> res;
        vector<int> prt;
        dfs(nums, set, res, prt);
        return res;
    }
};
