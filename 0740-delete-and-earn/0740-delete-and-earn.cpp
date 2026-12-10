class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int n=nums.size();
        int mx=*max_element(nums.begin(),nums.end());
        unordered_map<int,int>mp;
        for(auto num:nums){
            mp[num]++;
        }
        vector<int>v(mx+1,0);
        for(int i=0;i<=mx;i++){
            v[i]=i*mp[i];              // house robber variation in frequency of element
        }
        vector<int>dp(mx+1,-1);
        dp[0]=0;
        for(int i=1;i<=mx;i++){
            int pick=INT_MIN,notpick=INT_MIN;
            pick=v[i];
            if(i-2>=0){
                pick+=dp[i-2];
            }
            if(i>=1){
                notpick=dp[i-1];
            }
            dp[i]=max(pick,notpick);
        }
        return dp[mx];
    }
};