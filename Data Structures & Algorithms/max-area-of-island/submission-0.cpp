
class Solution {
public:
    int dfs(vector<vector<int>>& grid, int i, int j) {

        int m = grid.size();
        int n = grid[0].size();

        // Boundary check and water check
        if(i < 0 || j < 0 || i >= m || j >= n || grid[i][j] == 0) {
            return 0;
        }

        // Mark current cell as visited
        grid[i][j] = 0;

        // Count current land cell
        int area = 1;

        // Explore all four directions
        area += dfs(grid, i + 1, j); // Down
        area += dfs(grid, i - 1, j); // Up
        area += dfs(grid, i, j + 1); // Right
        area += dfs(grid, i, j - 1); // Left

        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int maxArea = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 1) {

                    int area = dfs(grid, i, j);

                    maxArea = max(maxArea, area);
                }
            }
        }

        return maxArea;
    }
};
