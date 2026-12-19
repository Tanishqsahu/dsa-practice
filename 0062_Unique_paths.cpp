class Solution {
public:
    int solve(int r, int c, int m, int n, vector<vector<int>>& memo) {
        
        if (r == m - 1 && c == n - 1) {
            return 1;
        }

        
        if (r >= m || c >= n) {
            return 0;
        }

        
        if (memo[r][c] != -1) {
            return memo[r][c];
        }

        
        int down  = solve(r + 1, c, m, n, memo);
        int right = solve(r, c + 1, m, n, memo);

        return memo[r][c] = down + right;
    }

    int uniquePaths(int m, int n) {
        vector<vector<int>> memo(m, vector<int>(n, -1));
        return solve(0, 0, m, n, memo);
    }
};
