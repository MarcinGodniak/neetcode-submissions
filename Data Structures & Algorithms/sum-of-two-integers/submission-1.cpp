class Solution {
public:
    int getSum(int a, int b) {
        int sum = a ^ b;
        for(int c =a & b; c != 0;) {
            c = c << 1;
            int tmp = sum &c;
            sum ^= c;
            c = tmp;
        } 

        return sum;
    }
};
