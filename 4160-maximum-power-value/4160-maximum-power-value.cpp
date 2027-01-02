class Solution {
public:
    int maximumPowerValue(int n) {
        long long mod=1e9+7;
        double maxi=0;
        int bestx=0,besty=0;
        for(int i=1;i<=n;i++){
         int x=i;
         int y=n-x;
         double val= y*log(x);
         if(val>maxi){
          maxi=val;
          bestx=x;
          besty=y;
         }
        }
        long long ans=1;
        for(int i=0;i<besty;i++) ans=ans*bestx%mod;
        return (int)ans;
    }
};