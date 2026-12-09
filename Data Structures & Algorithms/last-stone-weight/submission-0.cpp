class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxheap;
        int max, second_max;

        for (int stone : stones) {
            maxheap.push(stone);
        }

        while (maxheap.size() > 1) {
            max = maxheap.top();
            maxheap.pop();
            second_max = maxheap.top();
            maxheap.pop();
            if (max != second_max) {
                maxheap.push(abs(max-second_max));
            }
        }

        return maxheap.size() == 0 ? 0 : maxheap.top();
    }
};
