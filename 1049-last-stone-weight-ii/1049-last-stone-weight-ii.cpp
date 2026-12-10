class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        // dp on knapsack
        // ans=s-2s2
        int s=accumulate(stones.begin(),stones.end(),0);
        int n=stones.size();
        vector<vector<int>>dp(n+1,vector<int>(s/2+1,0));
        // initialize dp array
        for(int i=stones[0];i<=s/2;i++) dp[0][i]=stones[0];
        for(int i=1;i<n;i++){
            for(int j=0;j<=s/2;j++){
                int pick=0;
                if(stones[i]<=j){
                  pick=stones[i]+dp[i-1][j-stones[i]];
                }
                int notpick=dp[i-1][j];
                dp[i][j]=max(pick,notpick);
            }
        }
        return s-(2*dp[n-1][s/2]);
    }
};