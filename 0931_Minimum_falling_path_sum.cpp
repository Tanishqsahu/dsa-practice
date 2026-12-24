class Solution {
public:

    int solve(int r,int c,int n,vector<vector<int>>&matrix,vector<vector<int>>&memo){
        if (c < 0 || c >= n) {
            return 1e9; 
        }
        if (r == n - 1) {
            return matrix[r][c];
        }

        if (memo[r][c] != INT_MIN) {
            return memo[r][c];
        }

        int downLeft  = solve(r + 1, c - 1, n, matrix, memo);
        int down      = solve(r + 1, c,     n, matrix, memo);
        int downRight = solve(r + 1, c + 1, n, matrix, memo);

        return memo[r][c] = matrix[r][c] + min({downLeft, down, downRight});


    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();

        vector<vector<int>> memo(n, vector<int>(n, INT_MIN));
        int ans = INT_MAX;

        for( int i=0;i<n;i++){
            ans = min(ans,solve(0,i,n,matrix,memo));
        }

        return ans;
        
    }
};