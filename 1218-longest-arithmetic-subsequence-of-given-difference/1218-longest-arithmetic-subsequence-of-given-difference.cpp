class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
       /* we want the longest arithmetic subsequence i.e num1-num2=diff or num1- diff =num2 so, we store num1 answer in an hashmap and  as we go on we can compute dp[num] rep longest arithmetic subsequence ending at num
        */
        int ans=0;
        unordered_map<int,int>dp; // stores the maximal length at each idx
        for(auto num:arr){
            dp[num]=1+dp[num-difference];
            ans=max(ans,dp[num]);
        }
        return ans;
    }
};