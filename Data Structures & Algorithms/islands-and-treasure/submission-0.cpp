class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        queue<pair<int, int>> q;
        vector<pair<int, int>> directions = {
            {0, -1}, {0, 1}, {-1, 0}, {1, 0}
        };


        // find the treasure coordinate
        for (int r = 0; r < row; r++) {
            for (int c = 0; c < col; c++) {
                if (grid[r][c] == 0) {
                    q.push({r, c});
                }
            }
        }

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            
            for (auto [x, y] : directions) {
                int new_r = r + x;
                int new_c = c + y;

                // check boundary
                if (new_r < 0 || new_r >= row || new_c < 0 || new_c >= col) {
                    continue;
                }

                // only update those first visit points
                if (grid[new_r][new_c] != INT_MAX) {
                    continue;
                }

                grid[new_r][new_c] = grid[r][c] + 1;

                q.push({new_r, new_c});
            }
        }
    }
};
