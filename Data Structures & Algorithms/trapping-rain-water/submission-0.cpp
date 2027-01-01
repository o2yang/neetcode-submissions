class Solution {
public:
    int trap(vector<int>& height) {
        int left_max = height[0];
        int right_max = height[height.size() - 1];
        int left_idx = 0;
        int right_idx = height.size() - 1;
        int water_sum = 0;

        while (left_idx < right_idx) {
            if (left_max < right_max) {
                left_idx++;
                left_max = max(left_max, height[left_idx]);
                water_sum += left_max - height[left_idx];
            }
            else {
                right_idx--;
                right_max = max(right_max, height[right_idx]);
                water_sum += right_max - height[right_idx];
            }
        }

        return water_sum;
    }
};
