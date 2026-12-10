class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        vector<pair<int,int>>count;
        vector<vector<int>>dp(m+1,vector<int>(n+1,0));
        for(int i=0;i<strs.size();i++){
            int zeros=0,ones=0;
            for(auto c:strs[i]){
                if(c=='0') zeros++;
                else ones++;
            }
            for(int a=m;a>=zeros;a--){
                for(int b=n;b>=ones;b--){                           // we iterate backward so each string is only considered ones
                   dp[a][b]=max(dp[a][b],1+dp[a-zeros][b-ones]);                 // max of not_take and take
                }
            }
        }
        return dp[m][n];   
    }
};