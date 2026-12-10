class Solution {
public:
    bool canPartition(vector<int>& nums) {
        // if we can find sumbet of sum total sum of nums by 2 we can find partition subset sum
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2==1) return false;
        sum/=2;
        int n=nums.size();
        vector<vector<bool>>dp(n,vector<bool>(sum+1,false));
        for(int i=0;i<n;i++)
            dp[i][0]=true;
        if(nums[0]<=sum){
            dp[0][nums[0]]=true; // base case
        }                                            // this is the correct code actual for a DP table of (n*(sum+1))
        for(int i=1;i<n;i++){
            for(int j=1;j<=sum;j++){
                bool not_take = dp[i-1][j];
                bool take=false;
                 if(nums[i]<=j){
                     take=dp[i-1][j-nums[i]];
                }
                    dp[i][j]=take||not_take;
            }
        }
        return dp[n-1][sum];
    }
};