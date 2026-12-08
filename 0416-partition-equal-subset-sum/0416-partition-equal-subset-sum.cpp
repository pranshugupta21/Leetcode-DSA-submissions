class Solution {
public:
    bool canPartition(vector<int>& nums) {
        // if we can find sumbet of sum total sum of nums by 2 we can find partition subset sum
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2==1) return false;
        sum/=2;
        int n=nums.size();
        vector<vector<bool>>dp(n+1,vector<bool>(sum+1));
        for(int i=0;i<=n;i++){
            for(int j=0;j<=sum;j++){
                if(j==0 || i==0 && j==0)dp[i][j]=true;
                else if(i==0) dp[i][j]=false;
                else if(nums[i-1]<=j){
                    dp[i][j]=dp[i-1][j]||dp[i-1][j-nums[i-1]];
                }
                else{
                    dp[i][j]=dp[i-1][j];
                }
            }
        }
        return dp[n][sum];
    }
};