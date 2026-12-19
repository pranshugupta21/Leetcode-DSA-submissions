class Solution {
    #define ll long long int
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n=nums.size();
        if(n<3) return 0;
        int ans=0;
        vector<unordered_map<ll,int>>dp(n);
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                ll diff = (ll) ((ll)nums[i]-nums[j]);
                dp[i][diff]+=1+dp[j][diff]; // more new subsequence
                ans+=(int)dp[j][diff]; // we only add dp[j][diff] because it makes an subseq of length >=3 
            }
        }
        return ans;
    }
};