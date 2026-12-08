class Solution {
public:
    int change(int amount, vector<int>& coins) {
       int n=coins.size();
       vector<vector<unsigned long long >>dp(n+1,vector<unsigned long long>(amount+1,0));
       for(int T=0;T<=amount;T++){
        if(T%coins[0]==0) dp[0][T]=1;
        else dp[0][T]=0;
       }
       for(int i=1;i<n;i++){
        for(int j=0;j<=amount;j++){
           unsigned long long not_take=dp[i-1][j];
           unsigned long long take=0;
           if(coins[i]<=j) take=dp[i][j-coins[i]];
           dp[i][j]=take+not_take;
        }
       }
        return (int)(dp[n-1][amount]);
    }
};