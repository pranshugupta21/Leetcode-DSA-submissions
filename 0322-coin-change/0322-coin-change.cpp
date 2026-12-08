class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
       int n=coins.size();
       vector<int>prev(amount+1,0),curr(amount+1,0);
       for(int T=0;T<=amount;T++){
        if(T % coins[0]==0) prev[T]= T/coins[0];
        else prev[T]=INT_MAX;
       }
       for(int i=1;i<n;i++){
        for(int t=0;t<=amount;t++){                                     // bottom up space optimized
            int not_take=prev[t];
            int take=INT_MAX;
            if(coins[i]<=t){
                 take= curr[t-coins[i]];
                 if(take<INT_MAX){
                    take+=1;
                 }
        }
        curr[t]=min(take,not_take);
       }
       prev=curr;
       }
       return prev[amount]==INT_MAX?-1:prev[amount];                 // return prev[amount]
    }
};