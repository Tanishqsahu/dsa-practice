class Solution {
public: 
   vector<int> memo;
   int solve(int i,vector<int>& nums){
    if(i>=nums.size()){
        return 0;
    }
    if(memo[i]!=-1){
        return memo[i];

    }
    int rob_current = nums[i] + solve(i + 2, nums);
    int skip_current = solve(i + 1, nums);


    return memo[i] = max(rob_current, skip_current);
   }

    
    
    int rob(vector<int>& nums) {
        int n = nums.size();
        memo.assign(n,-1);
        return solve(0,nums);


    }
};