class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        for(auto w:words){
            ans+=w;
            if(ans==s) return true;
        }
        return false;
    }
};