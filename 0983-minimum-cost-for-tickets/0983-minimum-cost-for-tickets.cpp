class Solution {
public:
    int solve(vector<int>&days,vector<int>&costs,int i,int n,vector<int>&dp){
      if(i>=n){
        return 0;
      }
      if(dp[i]!=-1) return dp[i];
     int op1=costs[0]+solve(days,costs,i+1,n,dp);
     int j=i;

     j=lower_bound(days.begin(),days.end(),days[i]+7)-days.begin();
  
     // j points to 1st day that is not covered by 7 day pass
     
     int op2=costs[1]+solve(days,costs,j,n,dp);
      j=i;

     j=lower_bound(days.begin(),days.end(),days[i]+30)-days.begin();

     int op3=costs[2]+solve(days,costs,j,n,dp);
     j=i;
     return dp[i]=min({op1,op2,op3});
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n=days.size();
        vector<int>dp(n+1,-1);
        return solve(days,costs,0,n,dp);
    }
};