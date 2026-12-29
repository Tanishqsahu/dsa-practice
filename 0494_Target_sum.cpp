class Solution {
public:
    int totalSum;

    int solve(int idx, int currSum, vector<int>& nums, int target, vector<vector<int>>& memo) {
        
        if (idx == nums.size()) {
            return (currSum == target) ? 1 : 0;
        }

        
        if (memo[idx][currSum + totalSum] != -1) {
            return memo[idx][currSum + totalSum];
        }

        
        int plus  = solve(idx + 1, currSum + nums[idx], nums, target, memo);
        int minus = solve(idx + 1, currSum - nums[idx], nums, target, memo);

    
        return memo[idx][currSum + totalSum] = plus + minus;
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }

        
        vector<vector<int>> memo(nums.size(), vector<int>(2 * totalSum + 1, -1));

        return solve(0, 0, nums, target, memo);
    }
};
