class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> pfx(nums.size(), 1);
        int prefix = 1;
        for(int i = 1; i< nums.size(); i++){
            pfx[i] = nums[i-1]*prefix;
            prefix = prefix*nums[i-1];
        }

        vector<int> sfx(nums.size(), 1);
        int suffx = 1;
        for(int i = sfx.size()-1; i >= 0; i--){
            sfx[i] = pfx[i]*suffx;
            suffx = nums[i]*suffx;
        }
        return sfx;

    }
};
