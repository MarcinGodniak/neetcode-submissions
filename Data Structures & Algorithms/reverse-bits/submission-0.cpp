class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t mask =1;
        uint32_t reversed = 0;
        for(short i =0; n !=0; i++) {
            reversed |= (mask & n) << (31-i);
            n = n >> 1;
        }

        return reversed;
    }
};
