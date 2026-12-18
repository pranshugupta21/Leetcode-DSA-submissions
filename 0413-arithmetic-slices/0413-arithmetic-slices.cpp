class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n=nums.size();
        if(n<3) return 0;
        vector<int>dp(n+1,0);
        int ans=0;
        for(int i=2;i<n;i++){
            if(nums[i-2]-nums[i-1]==nums[i-1]-nums[i]){
                dp[i]=1+dp[i-1];
            }
           ans+=dp[i];  // we want all possible subarray solutions so add all dp , 
                        // where dp[i] represent no of arithmetic subarray ending at index i 
                        // not the total arithmetic subarrays
                        // Every arithmetic subarray ending at i-1 can be extended by adding nums[i]. so dp[i]=1+dp[i-1]
        }
        return ans;
    }
};