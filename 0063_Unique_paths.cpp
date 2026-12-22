class Solution {
public:
    int solve(int r, int c, int m, int n, vector<vector<int>>& grid, vector<vector<int>>& memo) {
        
        if (r >= m || c >= n || grid[r][c] == 1) {
            return 0;
        }

        
        if (r == m - 1 && c == n - 1) {
            return 1;
        }

        
        if (memo[r][c] != -1) {
            return memo[r][c];
        }

        
        int down  = solve(r + 1, c, m, n, grid, memo);
        int right = solve(r, c + 1, m, n, grid, memo);

        return memo[r][c] = down + right;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> memo(m, vector<int>(n, -1));

        return solve(0, 0, m, n, obstacleGrid, memo);
    }
};
