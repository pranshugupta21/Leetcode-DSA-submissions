class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n=days.size();
        vector<int>dp(n+1,0);
        for(int i=n-1;i>=0;i--){
           int j=lower_bound(days.begin(),days.end(),days[i]+7)-days.begin();
           int k=lower_bound(days.begin(),days.end(),days[i]+30)-days.begin();
           int op1=costs[0]+dp[i+1];
           int op2=costs[1]+dp[j];
           int op3=costs[2]+dp[k];
           dp[i]=min({op1,op2,op3});
        }
        return dp[0];
    }
};