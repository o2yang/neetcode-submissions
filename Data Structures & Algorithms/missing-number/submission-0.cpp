class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int amount = nums.size();
        int total_sum = (1 + amount) * amount / 2;
        int sum = 0;

        for (int i = 0; i < amount; i++) {
            sum += nums[i];
        }

        return total_sum - sum;
    }
};
