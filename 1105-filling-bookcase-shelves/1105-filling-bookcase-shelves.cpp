class Solution {
public:
    int minHeightShelves(vector<vector<int>>& books, int shelfwidth) {
        int n=books.size();
        vector<int>dp(n+1,0);
        dp[0]=0;// 0 width book req 0 ht
        for(int i=1;i<=n;i++){
             int width=0;
            int maxheight=0;
            int bestht=dp[i-1]+books[i-1][1];
             for(int j=i-1;j>=0;j--){
                 width+=books[j][0];
                if(width > shelfwidth) break;
                 maxheight=max(maxheight,books[j][1]);
                 bestht=min(bestht,dp[j]+maxheight);
             }
                dp[i]=bestht;
        }
        return dp[n];
    }
};