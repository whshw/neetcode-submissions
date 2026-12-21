class Solution {
public:
    int climbStairs(int n) {
        if (n < 2) {
            return 1;
        }
        int a = 1;
        int b = 1;
        int c = b;
        while (n > 1) {
            c = b;
            b = a + b;
            a = c;
            n--;
        }
        return b;
    }
};
