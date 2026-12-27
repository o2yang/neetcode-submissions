class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int change_index = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[change_index], nums[i]);
                change_index++;
            }
        }
    }
};