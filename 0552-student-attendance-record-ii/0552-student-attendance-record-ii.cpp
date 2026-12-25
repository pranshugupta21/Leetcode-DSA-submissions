class Solution {
public:
    int checkRecord(int n) {
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(3,0)));
        long long mod=1e9+7;
        for(int ab=0;ab<=1;ab++){
            for(int l=0;l<=2;l++){
                dp[n][ab][l]=1;
            }
        }
        for(int day=n-1;day>=0;day--){
            for(int ab=0;ab<=1;ab++){
                for(int lt=0;lt<=2;lt++){
                    //present
                   dp[day][ab][lt]=dp[day+1][ab][0];
                   //absent
                   if(ab<1)
                       dp[day][ab][lt]=(dp[day][ab][lt]+dp[day+1][ab+1][0])%mod;
                   //late
                   if(lt<2)
                      dp[day][ab][lt]=(dp[day][ab][lt]+dp[day+1][ab][lt+1])%mod;
                }
            }
        }
        return dp[0][0][0] ;
    }
};