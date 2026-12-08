class Solution {
public:
    int solve(vector<int>&coins, vector<vector<int>>&dp, int idx ,int amt){
        if(idx==0){
            if(amt % coins[0]==0) return amt/coins[0];
            return INT_MAX;
        }
        if(dp[idx][amt]!=-1) return dp[idx][amt];
        int not_take=solve(coins,dp,idx-1,amt);
        int take=INT_MAX;                                          // unbounded knapsack so remain in same index 
        if(coins[idx]<=amt){
          take=solve(coins,dp,idx,amt-coins[idx]);
          if(take<INT_MAX) take+=1;
        }
        return dp[idx][amt]=min(take,not_take);
    }
    int coinChange(vector<int>& coins, int amount) {
       int n=coins.size();
       vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
       int ans=solve(coins,dp,n-1,amount);
       if(ans>=INT_MAX) return -1;
       return ans;
    }
};