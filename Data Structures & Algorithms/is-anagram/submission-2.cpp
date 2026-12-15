class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> alp(26, 0);
        for(auto it : s){
            alp[it-'a']++;
        }
        for(auto it : t){
            alp[it-'a']--;
        }
        for(int i = 0; i < 26; i++){
            if (alp[i] != 0){
                return false;
            }
        }
        return true;
    }
};
