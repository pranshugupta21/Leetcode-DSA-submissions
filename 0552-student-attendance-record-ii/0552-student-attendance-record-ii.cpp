class Solution {
public:
    long long solve(vector<vector<vector<int>>>&dp, int n,int i, long long mod,int ac,int lc){
        if(i==n){
            return 1;
        }
        if(dp[i][ac][lc]!=-1) return dp[i][ac][lc];
        long long pres=solve(dp,n,i+1,mod,ac,0)%mod;
        long long absent=0;                                 // TC: O(N*2*3)
        if(ac<1){ // if it is less than 1 i can add 1 more 'A'
         absent= solve(dp,n,i+1,mod,ac+1,0)%mod;
        }
        long long late=0;
        if(lc<2){
           late=solve(dp,n,i+1,mod,ac,lc+1)%mod;
        }
        return dp[i][ac][lc]=(pres+absent+late)%mod;
    }
    int checkRecord(int n) {
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(3,vector<int>(3,-1)));
        long long mod=1e9+7;
        return solve(dp,n,0,mod,0,0);
    }
};