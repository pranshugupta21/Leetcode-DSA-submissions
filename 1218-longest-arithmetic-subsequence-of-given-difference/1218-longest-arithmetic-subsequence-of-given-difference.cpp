class Solution {
public:
    int solve(vector<int>&arr,int d,int i,int prev,vector<vector<int>>&dp){
        if(i>=arr.size()) return 0;  // changing states i and prev 
        if(dp[i][prev+1]!=-1) return dp[i][prev+1]; // prev+1 as prev can be -1
        int nottake=solve(arr,d,i+1,prev,dp);
        int take=INT_MIN;
        if(prev==-1 || arr[i]-arr[prev]==d){
            take=1+solve(arr,d,i+1,i,dp);
        }
        return dp[i][prev+1]=max(take,nottake);
    }
    int longestSubsequence(vector<int>& arr, int difference) {
       // int n=arr.size();
       // vector<vector<int>>dp(n,vector<int>(n+1,-1));
       // return solve(arr,difference,0,-1,dp);


       /* we want the longest arithmetic subsequence i.e num1-num2=diff or num1- diff =num2 so, we store num1 answer in an hashmap and  as we go on we can compute dp[num] rep longest arithmetic subsequence ending at num
        */
        int ans=0;
        unordered_map<int,int>dp;
        for(auto num:arr){
            dp[num]=1+dp[num-difference];
            ans=max(ans,dp[num]);
        }
        return ans;
    }
};