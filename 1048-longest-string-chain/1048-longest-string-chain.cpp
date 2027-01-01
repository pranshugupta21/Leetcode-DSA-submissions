class Solution {
public:
    bool canchange(string w1,string w2){
    if(w1.size()!=w2.size()+1) return false;
      int n1=w1.size();
      int n2=w2.size();
      int i=0,j=0;
      while(i<n1){
        if(w1[i]==w2[j] && j<n2){
            i++;
            j++;
        }
        else{
            i++;
        }
      }
      return j==w2.size();
    }
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),[](string &a,string &b){
            return a.size()<b.size();
        });          // sort string by size not lexographically
        int n=words.size();
        vector<int>dp(n,1);
        int maxi=1;
        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                if(canchange(words[i],words[j]) && dp[j]+1>dp[i]){
                     dp[i]=1+dp[j];
                }
            }
            if(dp[i]>maxi){
                maxi=dp[i];
            }
        }
        return maxi;
    }
};