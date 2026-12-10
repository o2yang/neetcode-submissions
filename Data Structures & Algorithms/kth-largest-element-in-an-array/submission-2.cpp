class Solution {
public:
    int partition(vector<int>& nums, int left, int right) {
        int pivot_value = nums[right];
        int pivot_insert_pos_now = left;

        for (int i = left; i < right; i++) {
            if (nums[i] <= pivot_value) {
                swap(nums[i], nums[pivot_insert_pos_now]);
                pivot_insert_pos_now++;
            }
        }

        swap(nums[right], nums[pivot_insert_pos_now]);
        return pivot_insert_pos_now;
    }

    int findKthLargest(vector<int>& nums, int k) {
        int target_position = nums.size() - k;
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int pivot_position = partition(nums, left, right);

            if (pivot_position == target_position) return nums[pivot_position];
            else if (pivot_position < target_position) {
                left = pivot_position + 1;
            } else {
                right = pivot_position - 1;
            }
        }

        return -1;
    }
};
