class Solution {
public:
    long long mod=1e9+7;  // bottom up
    int countGoodArrays(vector<int>& nums) {
        int n=nums.size();
        int mx=*max_element(nums.begin(),nums.end())+2;
        vector<int>dp(mx); // dp[i]=no of good arrays from[0,i] with value v

        for(int i=1;i<=nums[0];i++){     // base case for i = 0 replacing every value between [1,nums[i]]
            dp[i]=1;
        }
        for(int i=1;i<n;i++){
          vector<int>ndp(mx); // this is curr state
          for(int j=1;j<=nums[i];j++){
            ndp[j]=(0ll+dp[j]+dp[j+1]+dp[j-1])%mod;
          }
          dp=ndp;
        }
        return accumulate(dp.begin(),dp.end(),0ll)%mod; //dp[n-1] all states sum; 
    }
};