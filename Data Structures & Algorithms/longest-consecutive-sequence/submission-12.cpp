class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0, res = 0, streak = 0, curr = nums[0];
        
        while(i < nums.size()){
            // if expected num is not in sorted list..
            // restart streak with curr pointing to new nums[i]
            if (curr != nums[i]){
                streak = 0;
                curr = nums[i];
            }
            while(i < nums.size() && curr == nums[i]){
                i++;
            }
            streak++;
            curr++;
            res = max(res, streak);
        }
        return res;
    }
};
