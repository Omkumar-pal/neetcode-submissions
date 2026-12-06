class Solution {
public:
    int hammingWeight(uint32_t n) {
    int count = 0;
    while(n > 0){
        if (n & 1) count++;
        int x = n >> 1;
        n = x;
    }
    return count;
    }
};
