class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int total_task = tasks.size();
        int timestamp = 0;
        vector<int> freq_table(26, 0);
        priority_queue<int> maxheap;
        queue<pair<int, int>> cooldown_queue;

        // 1. count frequency
        for (auto& task : tasks) {
            freq_table[task - 'A']++;
        }

        // 2. build the max heap according to frequency => node: (freq)
        for (auto& freq : freq_table) {
            if (freq > 0) maxheap.push(freq);
        }

        // 3. start scheduling
        while (total_task > 0) {
            timestamp++;
            while (!cooldown_queue.empty() && cooldown_queue.front().second <= timestamp) {
                maxheap.push(cooldown_queue.front().first);
                cooldown_queue.pop();
            }
            if (maxheap.size() > 0) {
                int freq_remaining = maxheap.top();
                maxheap.pop();
                if (freq_remaining > 1)
                    cooldown_queue.push({freq_remaining - 1, timestamp + n + 1});
                total_task--;
            }

            
        }

        return timestamp;
    }
};
