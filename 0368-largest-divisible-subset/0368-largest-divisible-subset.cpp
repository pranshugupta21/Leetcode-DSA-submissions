class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());// sort to check divisiblity of subset in LIS pattern
        vector<int>dp(n,1);
        vector<int>hash(n,0); // previous idx of subsequence 
        int idx=0;
        int maxi=0;
        for(int i=1;i<n;i++){
            hash[i]=i;
            for(int j=0;j<i;j++){
                if(nums[i]%nums[j]==0 && dp[j]+1>dp[i]){
                    dp[i]=1+dp[j];
                    hash[i]=j;
                }
            }
            if(dp[i]>maxi){
                maxi=dp[i];
                idx=i;
            }
        }
        vector<int>temp;
        temp.push_back(nums[idx]);
        while(hash[idx]!=idx){
            idx=hash[idx];
            temp.push_back(nums[idx]);
        }
        reverse(temp.begin(),temp.end());
        return temp;
    }
};