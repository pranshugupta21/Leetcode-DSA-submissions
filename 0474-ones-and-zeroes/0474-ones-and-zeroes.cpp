class Solution {
public:
    int dp[101][101][601];
    int solve(vector<pair<int,int>>&count,int m,int n,int i){
        if(i>=count.size() || (m==0 && n==0)) return 0;
        if(dp[m][n][i]!=-1) return dp[m][n][i];
        int take=0;
        if(count[i].first<=m && count[i].second<=n){
            take=1+solve(count,m-count[i].first,n-count[i].second,i+1);
        }
        int nottake=solve(count,m,n,i+1);
        return dp[m][n][i]=max(take,nottake);
       }
    int findMaxForm(vector<string>& strs, int m, int n) {
        vector<pair<int,int>>count;
        memset(dp,-1,sizeof(dp));
        for(int i=0;i<strs.size();i++){
            int x=0,y=0;
            for(auto c:strs[i]){
                if(c=='0') x++;
                else y++;
            }
            count.push_back({x,y});
        }
        return solve(count,m,n,0);   
    }
};