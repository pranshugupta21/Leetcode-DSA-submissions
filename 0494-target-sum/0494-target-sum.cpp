class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        return countPartitions(nums,target);
    }
    private:
     int countPartitions(vector<int>& arr, int diff) {
        int tot=accumulate(arr.begin(),arr.end(),0);
        if(abs(diff) > tot) return 0;
        if((tot + diff) % 2 != 0) return 0;
        return findwaysofpartition(arr,(diff+tot)/2);
             
    }
   int findwaysofpartition(vector<int>&arr,int target){
              int n=arr.size();
              vector<int>prev(target+1,0),curr(target+1,0);
              if(arr[0]==0){
                  prev[0]=2;
              }
              else prev[0]=1;

              if(arr[0]!=0 && arr[0]<=target) prev[arr[0]]=1; // there is one way to select element at index 0 with sum equals arr[0]
              for(int i=1;i<n;i++){
                  for(int s=0;s<=target;s++){
                       int not_take=prev[s];
                       int take=0;
                       if(s>=arr[i]){
                        take=prev[s-arr[i]];
                  }
                       curr[s]=take+not_take;
                  }
                  prev=curr;
              }
              return prev[target];

    }
};