class Solution {
public:
   unordered_map<int,int> stoneIndex;
   vector<vector<int>> memo;
   bool canReachEnd(int idx, int lastJump, vector<int>& stones) {
    
    if (idx == stones.size() - 1) return true;

   
    if (memo[idx][lastJump] != -1) return memo[idx][lastJump];

   
    for (int nextJump = lastJump - 1; nextJump <= lastJump + 1; nextJump++) {
        if (nextJump <= 0) continue; 

        int nextPos = stones[idx] + nextJump; 

        if (stoneIndex.count(nextPos)) {     
            int nextIdx = stoneIndex[nextPos];
           
            if (canReachEnd(nextIdx, nextJump, stones)) {
                return memo[idx][lastJump] = 1; 
                 
            }
        }
    }

  
    return memo[idx][lastJump] = 0; 
}


    
    bool canCross(vector<int>& stones) {
        int n = stones.size();

        if(stones[1]!=1) return false;

        for(int i=0;i<n;i++){
            stoneIndex[stones[i]] = i;
        }

        memo.assign(n,vector<int>(n+1,-1));

        return canReachEnd(1,1,stones);



        
    }
};