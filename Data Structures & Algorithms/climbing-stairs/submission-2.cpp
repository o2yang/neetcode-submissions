class Solution {
public:
    int climbStairs(int n) {
        int n_2 = 1;
        int n_1 = 2;
        int current;

        if (n == 1) return 1;
        else if (n == 2) return 2;

        for (int i = 3; i <= n; i++) {
            current = n_1 + n_2;
            n_2 = n_1;
            n_1 = current;
        }
        return current;
    }
};
