class Solution {
public:
    int getSum(int a, int b) {
        int c = a & b;
        int sum = a ^ b;
        while(c != 0) {
            c = c << 1;
            int tmp = sum &c;
            sum ^= c;
            c = tmp;
        } 

        return sum;
    }
};
