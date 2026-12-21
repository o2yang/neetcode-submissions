class Solution {
private:
    vector<vector<int>> result;
    vector<int> current_combination;

    void dfs(int start_idx, int remaining, vector<int>& nums) {
        if (remaining == 0) {
            result.push_back(current_combination);
            return;
        }


        for (int i = start_idx; i < nums.size(); i++) {
            if (nums[i] > remaining) {
                break;
            }
            current_combination.push_back(nums[i]);

            dfs(i, remaining - nums[i], nums);

            current_combination.pop_back();
        }
        return;
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        dfs(0, target, nums);

        return result;
    }
};
