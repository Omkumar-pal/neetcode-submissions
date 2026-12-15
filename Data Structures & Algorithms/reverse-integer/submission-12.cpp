class Solution {
public:
    int reverse(int x) {
        int mx = INT_MAX/10;
        int mn = INT_MIN/10;
        int res = 0;
        while(x != 0){
            int digit = x % 10;
            x = x/10;
            if (res > mx || (res == mx && digit >= mx%10 )){
                return 0;
            }
            if (res < mn || (res == mn && digit <= mn%10)){
                return 0;
            }
            res = 10*res + digit;
        }
        return res;

    }
};
