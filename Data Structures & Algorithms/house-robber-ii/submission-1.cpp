class Solution {
public:
    int max_money(vector<int>& nums, int start, int end) {
        int n_2 = nums[start];
        int n_1 = max(nums[start], nums[start+1]);
        int current = n_1;

        for (int i = start+2; i <= end; i++) {
            current = max(n_2 + nums[i], n_1);
            n_2 = n_1;
            n_1 = current;
        }

        return current;
    }
    int rob(vector<int>& nums) {
        if (nums.size() == 1) return nums[0];
        else if (nums.size() == 2) return max(nums[0], nums[1]);

        return max(max_money(nums, 0, nums.size()-2), max_money(nums, 1, nums.size()-1));
    }
};
