class Solution {
public:
    int n;
   int dp[2501][2501];
    int solve(int curr, int prev, vector<int>& nums) {
        if(curr==n) return 0;
        if(dp[curr][prev+1]!=-1) return dp[curr][prev+1];
        int notTake = solve(curr+1, prev, nums);
        int take=0;
        if(prev==-1 || nums[curr]> nums[prev]){
            take = 1 + solve(curr+1, curr, nums);
        }
        return dp[curr][prev+1] = max(take, notTake);
    }
    int lengthOfLIS(vector<int>& nums) {
        n = nums.size();
        // memset(dp, -1, sizeof(dp));
        // return solve(0, -1, nums);

        // Approach-2: Top down 
        vector<vector<int>>dp1(n+1, vector<int>(n+1, 0));
        for(int curr=n-1; curr>=0; curr--){
            for(int prev=curr-1; prev>=-1; prev--){
              int notTake = dp1[curr+1][prev+1];
              int take=0;
              if(prev==-1 || nums[curr]>nums[prev]){
                take = 1 + dp1[curr+1][curr+1];
              }
              dp1[curr][prev+1] = max(take, notTake);
            }
        }
        return dp1[0][0];
    }
};