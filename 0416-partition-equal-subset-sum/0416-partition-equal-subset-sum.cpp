class Solution {
public:
    bool canPartition(vector<int>& nums) {
        // if we can find sumbet of sum total sum of nums by 2 we can find partition subset sum
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2==1) return false;
        sum/=2;
        int n=nums.size();
        vector<vector<bool>>dp(n+1,vector<bool>(sum+1,false));
        for(int i=0;i<n;i++)
            dp[i][0]=true;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=sum;j++){
                bool not_take = dp[i-1][j];
                bool take=false;
                 if(nums[i-1]<=j){
                     take=dp[i-1][j-nums[i-1]];
                }
                    dp[i][j]=take||not_take;
            }
        }
        return dp[n][sum];
    }
};