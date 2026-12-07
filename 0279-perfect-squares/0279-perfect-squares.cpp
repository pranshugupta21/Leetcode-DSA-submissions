class Solution {
public:
    int numSquares(int n) {
        vector<int>dp(n+1,-1);
        dp[0]=0;
        for(int i=1;i<=n;i++){
            dp[i]=i;
            for(int j=1;j*j<=i;j++){
               int square=j*j;                     // bottom up
               int result=1+dp[i-square];
               dp[i]=min(dp[i],result);
            }
        }
        return dp[n];
    }
};