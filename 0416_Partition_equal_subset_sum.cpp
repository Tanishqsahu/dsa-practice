class Solution {
public:
    bool solve(int idx, int remaining, vector<int>& nums, vector<vector<int>>& memo) {
        
        if (remaining == 0) {
            return true;
        }

        
        if (idx == nums.size() || remaining < 0) {
            return false;
        }

        
        if (memo[idx][remaining] != -1) {
            return memo[idx][remaining];
        }

        
        bool pick = solve(idx + 1, remaining - nums[idx], nums, memo);
        bool skip = solve(idx + 1, remaining, nums, memo);

    
        return memo[idx][remaining] = (pick || skip);
    }

    bool canPartition(vector<int>& nums) {
        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }

        
        if (totalSum % 2 != 0) {
            return false;
        }

        int target = totalSum / 2;
        vector<vector<int>> memo(nums.size(), vector<int>(target + 1, -1));

        return solve(0, target, nums, memo);
    }
};
