class Solution {
public:
    long long solve(vector<pair<long,long>>&v,int i,vector<long long>&dp){
        if(i>=v.size()) return 0;
        if(dp[i]!=-1) return dp[i];
        long long nottake=solve(v,i+1,dp);
        int j=i+1;  // next valid index
        long long limits=v[i].first+2;

        while(j<v.size() && v[j].first<=limits) j++;

        long long take=v[i].first*v[i].second+solve(v,j,dp);
        return dp[i] = max(take,nottake);
    }
    long long maximumTotalDamage(vector<int>& power) {
       int n=power.size();
        unordered_map<long,long>mp;
        vector<long long>dp(n+1,-1);
        for(int i=0;i<n;i++){
            mp[power[i]]++;
        }
        vector<pair<long,long>>v;
        for(auto it:mp){
            v.push_back({it.first,it.second});
        }
        sort(v.begin(),v.end());
      return solve(v,0,dp);
    }
};