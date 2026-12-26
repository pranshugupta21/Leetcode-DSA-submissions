class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int ,bool>mp;
        for(auto x:bulbs){
            if(mp[x]) mp[x]=false;
           else mp[x]=true;
        }
        vector<int>ans;
        for(auto it:mp){
            if(it.second==true) ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};