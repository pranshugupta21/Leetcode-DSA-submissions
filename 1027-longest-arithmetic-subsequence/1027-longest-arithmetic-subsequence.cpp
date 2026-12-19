class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
       // vector<vector<int>>dp(n+1,vector<int>(1003,-1));
       unordered_map<int,int>dp[n+1];
        int ans=0;
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                int diff=nums[i]-nums[j];
                if(dp[j][diff]>0){ //dp[j][diff] > 0 means a valid subsequence already ends at j with that difference. Extend it by adding nums[i]. so 1+dp[j][diff]
                  dp[i][diff]=1+dp[j][diff];
                }
                else{// no previous subsequence found ending at j with difference diff so and two element can form an arithmetic subsequence   i.e is nums[j]-nums[i]
                    dp[i][diff]=2;
                }

                ans=max(ans,dp[i][diff]);
            }
        }
        return ans;
    }
};