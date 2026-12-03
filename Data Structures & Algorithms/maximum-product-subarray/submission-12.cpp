class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int pfx = 1;
        int sfx = 1;
        int ans = INT_MIN;
        for(int  i = 0; i< nums.size(); i++){
            
            pfx = pfx*nums[i];
            sfx = sfx*nums[nums.size()-i-1];
            ans = max(ans, max(pfx, sfx));
            if (nums[i] == 0){
                pfx = 1;
                sfx = 1;
            }
        }
        return ans;
    }
};
