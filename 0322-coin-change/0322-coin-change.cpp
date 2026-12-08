class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
       int n=coins.size();
       vector<vector<unsigned long long>>dp(n+1,vector<unsigned long long>(amount+1));
       for(int i=0;i<=n;i++){
        for(int j=0;j<=amount;j++){
            if(i==0 ) dp[i][j]=INT_MAX-1;
            else if(j==0) dp[i][j]=0;
            else if(coins[i-1]<=j) dp[i][j]=min(dp[i-1][j],1+dp[i][j-coins[i-1]]);
            else dp[i][j]=dp[i-1][j];
        }
       }
       return (int)(dp[n][amount])== INT_MAX-1? -1: (int)(dp[n][amount]);
    }
};