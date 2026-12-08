class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
       int n=coins.size();
       vector<vector<int>>dp(n+1,vector<int>(amount+1,0));
       for(int T=0;T<=amount;T++){
        if(T % coins[0]==0) dp[0][T]= T/coins[0];
        else dp[0][T]=INT_MAX;
       }
       for(int i=1;i<n;i++){
        for(int t=0;t<=amount;t++){                                     // bottom up 
            int not_take=dp[i-1][t];
            int take=INT_MAX;
            if(coins[i]<=t){
                 take= dp[i][t-coins[i]];
                 if(take<INT_MAX){
                    take+=1;
                 }
        }
        dp[i][t]=min(take,not_take);
       }
       }
       return dp[n-1][amount]==INT_MAX?-1:dp[n-1][amount];                 // return dp[n-1][amount]
    }
};