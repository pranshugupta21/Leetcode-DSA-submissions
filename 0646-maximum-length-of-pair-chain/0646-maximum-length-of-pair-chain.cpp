class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(),pairs.end(),[](vector<int>&a,vector<int>&b){
            return a[1]<b[1];
        });
        int res=1;
        int prev=0;
        for(int i=1;i<pairs.size();i++){
          if(pairs[i][0]>pairs[prev][1]){
            prev=i;
            res++;
          }
        }
         return res;
    }
};