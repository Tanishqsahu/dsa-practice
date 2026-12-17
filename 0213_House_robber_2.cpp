class Solution {
public:

    int solve(int i,int end,vector<int>&nums,vector<int>&memo){
        if(i>end){
            return 0;
        }
        if(memo[i]!=-1){
            return memo[i];
        }

        int rob_current = nums[i] + solve(i+2,end,nums,memo);
        int skip_current = solve(i+1,end,nums,memo);

        return memo[i] = max(rob_current,skip_current);
    }
    int rob(vector<int>& nums) {

        int n = nums.size();

        if(n==1) return nums[0];

          vector<int> memo1(n, -1);
        int option1 = solve(0, n - 2, nums, memo1);

        
        vector<int> memo2(n, -1);
        int option2 = solve(1, n - 1, nums, memo2);

        return max(option1, option2);
        
    }
};