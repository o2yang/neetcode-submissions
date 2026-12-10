class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minheap;

        for (auto& num : nums) {
            if (minheap.size() >= k) {
                if (num > minheap.top()) {
                    minheap.pop();
                    minheap.push(num);
                }
            } else {
                minheap.push(num);
            }
        }

        return minheap.top();
    }
};
