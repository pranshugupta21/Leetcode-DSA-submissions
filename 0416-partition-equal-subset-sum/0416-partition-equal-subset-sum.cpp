class Solution {
public:
    bool canPartition(vector<int>& nums) {
        // if we can find sumbet of sum total sum of nums by 2 we can find partition subset sum
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2==1) return false;
        sum/=2;
        int n=nums.size();
        vector<bool>prev(sum+1,false),curr(sum+1,false);
        prev[0]=curr[0]=true;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=sum;j++){
                bool not_take = prev[j];
                bool take=false;
                 if(nums[i-1]<=j){
                     take=prev[j-nums[i-1]];
                }
                    curr[j]=take||not_take;
            }
            prev=curr;
        }
        return prev[sum];
    }
};