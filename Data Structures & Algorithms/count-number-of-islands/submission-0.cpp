class Solution {
public:
    void dfs(vector<vector<char>>& grid, int r, int c, int row_len, int col_len) {
        if (r < 0 || r >= row_len || c < 0 || c >= col_len) return;
        if (grid[r][c] == '0') return;

        grid[r][c] = '0';

        // up
        dfs(grid, r-1, c, row_len, col_len);

        // down
        dfs(grid, r+1, c, row_len, col_len);

        // left
        dfs(grid, r, c-1, row_len, col_len);

        // right
        dfs(grid, r, c+1, row_len, col_len);
    }
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        int row = grid.size();
        int col = grid[0].size();

        for (int r = 0; r < row; r++) {
            for (int c = 0; c < col; c++) {
                if (grid[r][c] == '0') continue;
                else {
                    count ++;
                    dfs(grid, r, c, row, col);
                }
            }
        }

        return count;
    }
};
