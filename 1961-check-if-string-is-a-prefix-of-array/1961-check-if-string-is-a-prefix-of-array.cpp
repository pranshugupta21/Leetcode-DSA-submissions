class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
     //   string ans="";
        int i=0,n=s.size();
        for(auto w:words){
            for(char c:w){
                if(s[i++]!=c) return false;
            }
           if(i==n) return true;
        }
        return false;
    }
};