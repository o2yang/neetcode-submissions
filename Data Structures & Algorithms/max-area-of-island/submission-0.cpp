class Solution {
private:
    int max_area = 0;
public:
    void dfs(vector<vector<int>>& grid, int r, int c, int row_len, int col_len, int& area) {
        if (r < 0 || r >= row_len || c < 0 || c >= col_len) return;
        if (grid[r][c] == 0) return;

        grid[r][c] = 0;
        area++;

        // up
        dfs(grid, r-1, c, row_len, col_len, area);

        // down
        dfs(grid, r+1, c, row_len, col_len, area);

        // left
        dfs(grid, r, c-1, row_len, col_len, area);

        // right
        dfs(grid, r, c+1, row_len, col_len, area);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        int area;

        for (int r = 0; r < row; r++) {
            for (int c = 0; c < col; c++) {
                if (grid[r][c] == 0) continue;
                else {
                    area = 0;
                    dfs(grid, r, c, row, col, area);
                    if (area > max_area) max_area = area;
                }
            }
        }

        return max_area;
    }
};
