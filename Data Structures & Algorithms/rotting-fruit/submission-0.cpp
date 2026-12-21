
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        int fresh = 0;
        int minutes = 0;

        // Step 1: Find rotten and fresh fruits
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 2) {
                    q.push({i, j});
                }
                else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        // Four directions
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        // Step 2: Multi-source BFS
        while (!q.empty() && fresh > 0) {

            int size = q.size();

            // Process one complete level
            for (int k = 0; k < size; k++) {

                auto [r, c] = q.front();
                q.pop();

                // Check all four directions
                for (int d = 0; d < 4; d++) {

                    int nr = r + dr[d];
                    int nc = c + dc[d];

                    // Check boundaries and fresh fruit
                    if (nr >= 0 && nr < n &&
                        nc >= 0 && nc < m &&
                        grid[nr][nc] == 1) {

                        // Make it rotten
                        grid[nr][nc] = 2;

                        fresh--;

                        q.push({nr, nc});
                    }
                }
            }

            // One minute completed
            minutes++;
        }

        // Step 3: Check remaining fresh fruits
        return fresh == 0 ? minutes : -1;
    }
};
