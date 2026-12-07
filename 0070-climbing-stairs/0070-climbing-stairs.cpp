class Solution {
public:
    int climbStairs(int n) {
      vector<int>dp(n+1,0);
      dp[0]=1;
      for(int i=1;i<=n;i++){
        int op1=dp[i-1];
        int op2=i>1?dp[i-2]:0;
        dp[i]=op1+op2;
      }  
      return dp[n];
    }
};