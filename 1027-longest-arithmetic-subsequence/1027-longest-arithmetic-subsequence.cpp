class Solution {
public:
    int solve(vector<int>&nums,int idx,int diff,vector<vector<int>>&dp){
        if(idx<0) return 0;
        if(dp[idx][diff+501]!=-1) return dp[idx][diff+501];
        int ans=0;
        for(int i=idx-1;i>=0;i--){
            if(nums[idx]-nums[i]==diff){
                 ans=max(ans,1+solve(nums,i,diff,dp));
            }
        }
        return dp[idx][diff+501]=ans;
    }
    int longestArithSeqLength(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        vector<vector<int>>dp(n+1,vector<int>(1003,-1));
        int ans=0;
        for(int i=1;i<n;i++){
            for(int j=i-1;j>=0;j--){
                int diff=nums[i]-nums[j];
                ans=max(ans,2+solve(nums,j,diff,dp));
            }
        }
        return ans;
    }
};