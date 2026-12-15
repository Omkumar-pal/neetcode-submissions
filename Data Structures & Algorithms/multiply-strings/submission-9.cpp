class Solution {
public:
    string multiply(string num1, string num2) {

        if(num1 == "0" || num2 == "0") return "0";

        int n = num1.size();
        int m = num2.size();

        vector<int> ans(n + m, 0);

        for(int i = n-1; i >= 0; i--) {
            for(int j = m-1; j >= 0; j--) {

                int a = num1[i] - '0';
                int b = num2[j] - '0';

                int p1 = i+j;
                int p2 = i+j+1;

                int mul = a*b + ans[p2];

                ans[p1] += mul/10;
                ans[p2] = mul%10;
            }
        }

        string s;
        int k = 0;

        while(k < ans.size() && ans[k] == 0) {
            k++;
        }

        for(; k < ans.size(); k++) {
            s += to_string(ans[k]);
        }

        return s.empty() ? "0" : s;
    }
};