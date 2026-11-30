class Solution {
   public:
    // i & j must be under s boundaries
    bool isPalin(int i, int j, string& s) {
        if (i > j) return false;
        while (i <= j) {
            if (s[i] != s[j]) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void solve(vector<string>& lists, vector<vector<string>>& res, int i, int j, string& s) {
        if (i > s.size()-1) {
            res.push_back(lists);
            return;
        }

        for (int k = i; k <= j; k++) {
            if (isPalin(i, k, s)) {
                lists.push_back(s.substr(i, k - i + 1));
                solve(lists, res, k + 1, j, s);
                lists.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> lists;
        solve(lists, res, 0, s.size() - 1, s);
        return res;
    }
};
