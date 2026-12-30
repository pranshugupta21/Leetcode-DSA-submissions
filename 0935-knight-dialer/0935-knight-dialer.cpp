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
    int solve(int n,int cell){
         if(n==0) return 1;    // 1 path found
         if(dp[n][cell]!=-1) return dp[n][cell];
         int ans=0;
         for(auto nextcell:adj[cell]){
            ans=(ans+solve(n-1,nextcell))%mod;
         }
         return dp[n][cell]=ans;
    }
    int knightDialer(int n) {
        int res=0;
        memset(dp,-1,sizeof(dp));
        for(int cell=0;cell<=9;cell++){
            res=(res+solve(n-1,cell))%mod;
        }
        return res;
    }
};