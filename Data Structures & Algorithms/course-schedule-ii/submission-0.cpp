class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);
        queue<int> course_can_be_taken_queue;
        int completed_course_amount = 0;

        vector<int> order, order_empty;

        for (auto& pre : prerequisites) {
            int _course = pre[0];
            int _prerequisites = pre[1];
            
            graph[_prerequisites].push_back(_course);
            indegree[_course] ++;
        }

        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                course_can_be_taken_queue.push(i);
            }
        }

        while (!course_can_be_taken_queue.empty()) {
            int completed_course_id = course_can_be_taken_queue.front();
            course_can_be_taken_queue.pop();

            completed_course_amount ++;
            order.push_back(completed_course_id);

            for (int next_can_take_course : graph[completed_course_id]) {
                indegree[next_can_take_course] --;

                if (indegree[next_can_take_course] == 0) {
                    course_can_be_taken_queue.push(next_can_take_course);
                }
            }
        }

        if (completed_course_amount == numCourses)
            return order;
        else 
            return order_empty;
    }
};
