class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // record after each course is completed, the correpsonding courses can be taken
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);
        queue<int> completed_course_queue;
        int completed_course_amount = 0;

        for (auto& pre : prerequisites) {
            int _course = pre[0];
            int _prerequisites = pre[1];
            
            graph[_prerequisites].push_back(_course);
            indegree[_course] ++;
        }

        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                completed_course_queue.push(i);
            }
        }

        while (!completed_course_queue.empty()) {
            int completed_course_id = completed_course_queue.front();
            completed_course_queue.pop();

            completed_course_amount ++;

            for (int next_can_take_course : graph[completed_course_id]) {
                indegree[next_can_take_course] --;

                if (indegree[next_can_take_course] == 0) {
                    completed_course_queue.push(next_can_take_course);
                }
            }
        }

        return (completed_course_amount == numCourses);
    }
};
