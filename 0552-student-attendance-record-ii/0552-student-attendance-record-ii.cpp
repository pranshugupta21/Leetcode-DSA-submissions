class Solution {
public:
    int checkRecord(int n) {
        vector<vector<int>>prev(2,vector<int>(3,0));
        vector<vector<int>>curr(2,vector<int>(3,0));
        long long mod=1e9+7;
        for(int ab=0;ab<=1;ab++){
            for(int l=0;l<=2;l++){
                prev[ab][l]=1;
            }
        }
        for(int day=n-1;day>=0;day--){
            for(int ab=0;ab<=1;ab++){
                for(int lt=0;lt<=2;lt++){
                    //present
                   curr[ab][lt]=prev[ab][0];
                   //absent
                   if(ab<1)
                       curr[ab][lt]=(curr[ab][lt]+prev[ab+1][0])%mod;
                   //late
                   if(lt<2)
                      curr[ab][lt]=(curr[ab][lt]+prev[ab][lt+1])%mod;
                }
            }
            prev=curr;
        }
        return curr[0][0] ;
    }
};