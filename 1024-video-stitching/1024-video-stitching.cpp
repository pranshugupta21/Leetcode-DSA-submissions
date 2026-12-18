class Solution {
public:
    int videoStitching(vector<vector<int>>& clips, int time) {
        sort(clips.begin(),clips.end()); // sort the clips by starting time ascending
        int curend=0;
        int farthest=0;
        int i=0,n=clips.size();
        int count=0;
        while(curend < time){
           while( i<n && clips[i][0]<=curend ){
                farthest=max(farthest,clips[i][1]);
                i++;
           }
           if(curend == farthest){
            return -1;   // no more clips can added to push covered range past curend
           }
           count++;
           curend=farthest;
        }
        return count;
    }
};