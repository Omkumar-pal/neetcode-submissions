class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t ans = 0;
           for(int i = 0; i< 32; i++){
            ans <<= 1;
            int digit = n & 1;
            ans = ans | digit;
            n >>= 1;
           }
           return ans;
    }
};
