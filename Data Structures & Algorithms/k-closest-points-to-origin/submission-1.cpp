class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double, int>> maxheap;
        int idx = 0;
        vector<vector<int>> result;
        for (vector<int> point : points) {
            double distance = hypot(point[0], point[1]);
            if (maxheap.size() >= k) {
                if (distance < maxheap.top().first) {
                    maxheap.pop();
                    maxheap.push({distance, idx});
                }
            } else {
                maxheap.push({distance, idx});
            }
            idx++;
        }

        while(!maxheap.empty()) {
            result.push_back(points[maxheap.top().second]);
            maxheap.pop();
        }

        return result;
    }
};
