class Solution {
public:
    int numSquares(int n) {
        vector<int>dp(n+1,-1);
        return helper(dp,n);
    }
    private: 
      int helper(vector<int>&dp,int n){
          if(n==0) return 0;
          if(dp[n]!=-1) return dp[n];
          int ans=n;                              // maximum ans can be squares of 1 so answer is n
          for(int i=1;i*i<=n;i++){
            int square=i*i;
            int result=1+helper(dp,n-square);
            ans=min(ans,result);
          }
          return dp[n]=ans;
      }
};