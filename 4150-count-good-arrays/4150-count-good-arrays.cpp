class Solution {
public:
    long long mod=1e9+7;
    int solve(vector<vector<int>>&dp,vector<int>&nums,int i,int prev){
        if(i>=nums.size()) return 1;
        if(dp[i][prev]!=-1) return dp[i][prev];
        long long ans=0;
        if(prev>=1 && prev<=nums[i]) ans+=solve(dp,nums,i+1,prev);
        if(prev-1>=1 && prev-1<=nums[i]) ans+=solve(dp,nums,i+1,prev-1);
        if(nums[i]>=1 && prev+1<=nums[i]) ans+=solve(dp,nums,i+1,prev+1);
        return dp[i][prev]=ans%mod;
    }
    int countGoodArrays(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n+1,vector<int>(101,-1));
        int ans=0;
        for(int i=1;i<=nums[0];i++){     // base case for i = 0 replacing every value between [1,nums[i]]
            ans=(ans+solve(dp,nums,1,i))%mod;
        }
        return ans;
    }
};