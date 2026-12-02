class Solution {
public:
    void solve(bool odd, int& count, int i, string& s) {
        int p = i;
        int q = i + 1;
        if (odd) {
            p = i;
            q = i;
        }
        while (p >= 0 && q < s.size() && s[p] == s[q]) {
            count++;
            p--;
            q++;
        }
    }
    int countSubstrings(string s) {
        int count = 0;
        for (int i = 0; i < s.size(); i++) {
            solve(true, count, i, s);
            solve(false, count, i,  s);
        }
        return count;
    }
};




