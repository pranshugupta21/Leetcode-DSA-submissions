class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int sz=flowerbed.size();
        if(sz==1) return (flowerbed[0]==0 && n<=1 || flowerbed[0]==1 && n==0);
      //  if(sz==2) return ((flowerbed[0]==0 && flowerbed[1]==0 && n<=1) || ((flowerbed[0]==0  flowerbed[1]==1) && n==0));
        vector<bool>flower(sz,false);
        int i=0;
        for(auto x:flowerbed){
            if(x==1)flower[i]=true;
            i++;
        }
        int c=0;
         if(!flower[0] && !flower[1]){
            flower[0]=true;
            c++;
         }
        for(int j=1;j<sz-1;j++){
          if(!flower[j-1] && !flower[j] && !flower[j+1]){
            c++;
            flower[j]=true;
          }
        }
       
        if(!flower[sz-1] && !flower[sz-2])c++;
        return c>=n;

    }
};