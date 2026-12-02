class Solution {
   public:
    bool isPalin(int i, int j, string& s) {
        if (i > j) return false;
        while (i <= j) {
            if (s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }

    void solve(bool odd, int i, string& ans, string& s) {
        int p = i;
        int q = i + 1;
        if (odd) {
            p = i;
            q = i;
        }
        while (p >= 0 && q < s.size() && s[p] == s[q]) {
            int len = q - p + 1;
            if (len > ans.size()) {
                ans = s.substr(p, q - p + 1);
            }
            p--;
            q++;
        }
    }
    string longestPalindrome(string s) {
        string ans = "";
        for (int i = 0; i < s.size(); i++) {
            solve(true, i, ans, s);
            solve(false, i, ans, s);
        }
        return ans;
    }
};
