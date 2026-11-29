class Solution {
public:

    void dfs(int &n, int num, int count, string s, vector<string> &ans){

        if (count < 0 || num > n){
            return;
        }

        
        if(count == 0 && num == n){
            ans.push_back(s);
            return;
        }

        

        //include '('
        s.push_back('(');
        dfs(n, num+1, count+1 ,s,ans);
        s.pop_back();

        //exclude
        dfs(n, num , count-1 , s + ")" , ans);
        return;
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        dfs(n, 0, 0, "", ans);
        return ans;
    }
};
