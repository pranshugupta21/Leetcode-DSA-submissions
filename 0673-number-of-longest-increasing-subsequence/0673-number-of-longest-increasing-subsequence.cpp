class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>t(n,1) ,count(n,1);
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                if(nums[i]>nums[j]){
                    if(t[j]+1==t[i]){
                        count[i]+=count[j]; // extend the lis seq by adding 1 more lis
                    }
                    else if(t[j]+1>t[i]){
                        t[i]=t[j]+1;
                        count[i]=count[j];   // previous count sequence count[i]: count of NO of LIS  of length t[i]ending at index i
                    }        
                }
            }
        }
        int max_lis=*max_element(t.begin(),t.end());
        int res=0;
        for(int i=0;i<n;i++){
            if(t[i]==max_lis){
                res+=count[i];
            }
        }
        return res;
    }
};