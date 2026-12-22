class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        int n_2 = cost[0];
        int n_1 = cost[1];
        int current;

        cost.push_back(0);

        for (int i = 2; i <= n; i++) {
            current = min(n_1, n_2) + cost[i];
            n_2 = n_1;
            n_1 = current;
        }

        return n_1;
    }
};
