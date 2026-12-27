class Solution {
public:
    int climbStairs(int n) {
        if(n==1 || n==2) return n;
       int prev=2;
       int pprev=1;
       int curr;
       for(int i=3;i<=n;i++){
          curr=pprev+prev;
          pprev=prev;
          prev=curr;
       }
       return curr;
    }
};