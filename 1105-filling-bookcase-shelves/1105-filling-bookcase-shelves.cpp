class Solution {
public:
    int solve(vector<vector<int>>& books,vector<int>&dp,int shelfwidth,int i){
    if(i==0) return 0;
    if(dp[i]!=-1) return dp[i];
     int res=INT_MAX;
     int width=0;
     int maxheight=0;
    for(int j=i-1;j>=0;j--){
         width+=books[j][0];
         maxheight=max(maxheight,books[j][1]);
         if(width > shelfwidth) break;
     res=min(res,maxheight+solve(books,dp,shelfwidth,j));
    }
    return dp[i]=res;
    } 
    int minHeightShelves(vector<vector<int>>& books, int shelfwidth) {
        int n=books.size();
        vector<int>dp(n+1,-1);
        return solve(books,dp,shelfwidth,n);
    }
};