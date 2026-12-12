class Solution {
public:
    int n1, n2;
    int dp[1001][1001];
    int solve(int i, int j, string text1, string text2){
        if(i >= n1 || j >= n2) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans = 0;
        if(text1[i]==text2[j]){
            ans = 1 + solve(i+1, j+1, text1, text2);
        }
        else{
            ans = max(solve(i+1, j, text1, text2), solve(i, j+1, text1, text2));
        }
        return dp[i][j] = ans;
    } 
    int longestCommonSubsequence(string text1, string text2) {
        n1 = text1.size();
        n2 = text2.size();
    //     memset(dp, -1, sizeof(dp));
    //    return solve(0, 0, text1, text2);

    // // Approach- top down using 2D vector
    // vector<vector<int>>dp1(n1+1, vector<int>(n2+1, 0));
    //  for(int i=n1-1; i>=0; i--){
    //     for(int j=n2-1; j>=0; j--){
    //         if(text1[i]==text2[j]){
    //             dp1[i][j]= 1+ dp1[i+1][j+1];
    //         }
    //         else{
    //             dp1[i][j] = max(dp1[i][j+1], dp1[i+1][j]);
    //         }
    //     }
    //  }
    //  return dp1[0][0];

    // Approach3- top down using 1D vector
    vector<int>curr(n2+1, 0);
    vector<int>next(n2+1, 0);
     for(int i=n1-1; i>=0; i--){
        for(int j=n2-1; j>=0; j--){
            if(text1[i]==text2[j]){
                curr[j]= 1+ next[j+1];
            }
            else{
                curr[j] = max(curr[j+1], next[j]);
            }
        }
        next = curr;
     }
     return next[0];
    }
};