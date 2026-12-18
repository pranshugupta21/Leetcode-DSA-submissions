class Solution {
public:
    int longestContinuousSubstring(string s) {
        int n=s.size();
        int ans=0;
        int l=0,r=1;
        while(l<n){
            while(r<n && s[r]-s[r-1]==1)r++;
            ans=max(ans,r-l);
            l=r;
            r=l+1;
        }
        return ans;
    }
};