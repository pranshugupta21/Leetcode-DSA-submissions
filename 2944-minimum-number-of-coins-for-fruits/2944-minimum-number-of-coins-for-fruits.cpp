class Solution {
private:
    int solve(vector<int>&prices,vector<int>&dp,int i){
        if(i>=prices.size()) return 0;
        if(dp[i]!=-1)return dp[i];
        int res=INT_MAX;
        for(int j=i+1;j<=2*i+2;j++){
            res=min(res,solve(prices,dp,j));
        }
        return dp[i]=prices[i]+res;
    }
public:
    int minimumCoins(vector<int>& prices) {
        vector<int>dp(prices.size()+1,-1);
        return solve(prices,dp,0);
    }
};