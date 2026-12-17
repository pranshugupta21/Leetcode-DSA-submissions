class Solution {
public:
    int minimumCoins(vector<int>& prices) {
        vector<int>dp(prices.size(),0);
        int n=prices.size();
        // if(2*i+2>=n) then dp[i]=prices[i] -> everything else is free 
        // dp[i]-> rep minimum coins to get fruits i..n, given that you buy fruit i
        for(int i=n-1;i>=0;i--){
            if(2*i+2>=n){
                dp[i]=prices[i];
            }
            else{
                int j=2*i+2;
                dp[i]=prices[i]+*min_element(dp.begin()+i+1,dp.begin()+j+1);
            }
        }
        return dp[0];
    }
};