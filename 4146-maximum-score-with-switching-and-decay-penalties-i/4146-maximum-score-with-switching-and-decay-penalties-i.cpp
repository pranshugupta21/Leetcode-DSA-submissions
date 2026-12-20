class Solution {
public:
     const long long inf=1e18;
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n=events.size();
        vector<vector<vector<long long>>>dp(n,vector<vector<long long>>(3,vector<long long>(n,-inf)));
        for(int i=0;i<3;i++){
            dp[0][i][0]=(long long )events[0][i]; // base case 
        }
        for(int i=1;i<n;i++){// each step
            for(int curr=0;curr<3;curr++){
                // if diff curr and prev
                for(int prev=0;prev<3;prev++){
                    if(curr==prev) continue;
                    dp[i][curr][0]=max(dp[i][curr][0],*max_element(dp[i-1][prev].begin(),dp[i-1][prev].end())-transitionCost[prev][curr]+events[i][curr]);
                }
                // both prev and curr are same
                for(int k=1;k<n;k++){
                    dp[i][curr][k]=dp[i-1][curr][k-1]+events[i][curr]-(decay[curr]*k); // current dp state with streak k
                }
            }
        }
        long long ans=-inf;
        for(int i=0;i<3;i++){
            ans=max(ans,*max_element(dp[n-1][i].begin(),dp[n-1][i].end()));
        }
        return ans;    
    }
};