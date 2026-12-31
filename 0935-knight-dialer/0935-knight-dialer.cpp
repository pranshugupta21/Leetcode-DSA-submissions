class Solution {
public:
     int dp[50001][10];
     int mod=1e9+7;                      // make an adjacency list and move to every cell 
     vector<vector<int>>adj{
        {4,6},
        {6,8},
        {7,9},
        {4,8},
        {3,9,0},
        {},
        {1,7,0},
        {2,6},
        {1,3},
        {2,4},
     };
    int knightDialer(int n) {
        int ans=0;
        memset(dp,0,sizeof(dp));
        for(int i=0;i<=9;i++) dp[0][i]=1; // base case
        for(int i=1;i<=n-1;i++){
            for(int cell=0;cell<=9;cell++){
                ans=0;
                 for(auto nextcell:adj[cell]){
                  ans=(ans+dp[i-1][nextcell])%mod;
              }
              dp[i][cell]=ans;
            }
        }
        int res=0;
        for(int c=0;c<=9;c++){
            res=(res+dp[n-1][c])%mod;
        }
        return res;
    }
};