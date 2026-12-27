class Solution {
public:
    int solve(int r1, int c1, int r2, int n, vector<vector<int>>& grid, vector<vector<vector<int>>>& memo) {
        int c2 = r1 + c1 - r2;

    
        if (r1 >= n || c1 >= n || r2 >= n || c2 >= n ||
            grid[r1][c1] == -1 || grid[r2][c2] == -1) {
            return -1e9; 
        }

        
        if (r1 == n - 1 && c1 == n - 1) {
            return grid[r1][c1];
        }

        
        if (memo[r1][c1][r2] != INT_MIN) {
            return memo[r1][c1][r2];
        }

        
        int cherries = (r1 == r2 && c1 == c2)
                       ? grid[r1][c1]
                       : grid[r1][c1] + grid[r2][c2];

        
        int bestNext = max({
            solve(r1 + 1, c1,     r2 + 1, n, grid, memo), // down, down
            solve(r1 + 1, c1,     r2,     n, grid, memo), // down, right
            solve(r1,     c1 + 1, r2 + 1, n, grid, memo), // right, down
            solve(r1,     c1 + 1, r2,     n, grid, memo)  // right, right
        });

        return memo[r1][c1][r2] = cherries + bestNext;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<vector<int>>> memo(n, vector<vector<int>>(n, vector<int>(n, INT_MIN)));

        
        return max(0, solve(0, 0, 0, n, grid, memo));
    }
};
