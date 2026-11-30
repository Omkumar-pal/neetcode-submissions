class Solution {
   public:
    unordered_map<char, string> mp = {{'2', "abc"}, {'3', "def"},  {'4', "ghi"}, {'5', "jkl"},
                                      {'6', "mno"}, {'7', "pqrs"}, {'8', "tuv"}, {'9', "wxyz"}};

    void solve(int idx, string s, vector<string>& res, string& digits) {
        if (idx >= digits.size()) {
            res.push_back(s);
            return;
        }

        for (char c : mp[digits[idx]]) {
            solve(idx + 1, s + c, res, digits);
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> res;
        if (digits.size()== 0) return res;
        solve(0, "", res, digits);
        return res;
    }
};
