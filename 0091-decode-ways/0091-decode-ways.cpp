class Solution {
public:
    int numDecodings(string s) {
        int n=s.size();
        vector<int>dp(n+1,-1);
        dp[n]=1;
        return helper(s,0,dp);
    }
    private:
   int helper(string & s,int idx,vector<int>&dp){
        if(dp[idx]!=-1) return dp[idx];
        if(s[idx]=='0') return dp[idx]=0;
        int ith_char= helper(s,idx+1,dp);   // taking only one character till end
        int  second_char=0;
        if(idx+1<s.size())
          if( s[idx]=='1' || (s[idx]=='2' && s[idx+1]<='6'))   // merging with 2nd character
             second_char=helper(s,idx+2,dp);
        return dp[idx]=ith_char+second_char;
    }
};