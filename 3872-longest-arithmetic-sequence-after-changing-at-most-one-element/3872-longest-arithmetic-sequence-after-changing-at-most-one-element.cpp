class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,long long>>left(n),right(n);
        left[0]={1,0}; // [ length , difference ]
        int ans=1;
        for(int i=1;i<n;i++){
            long long d=(long long) nums[i]-nums[i-1];
            if(i>1 && left[i-1].second==d){    // extend to left , left dp up to i the longest arithmetic seq
                left[i]={left[i-1].first+1,d};
            }
            else{
                left[i]={2,d};
            }
            ans=max(ans,left[i].first);        // take the maximum of sequence only while computing prefix dp is enough
        }
        if(ans==n) return n;
        ans++; // we can extend 1 element 
        
        right[n-1]={1,0};
        for(int i=n-2;i>=0;i--){
            long long d=(long long)nums[i+1]-nums[i];
            if(i<n-2 && right[i+1].second==d){       // suffix dp from i how much longest arithmetic sequence can we get
                right[i]={right[i+1].first+1,d};
            }
            else{
                right[i]={2,d};
            }
        }
        for(int i=1;i<n-1;i++){   // try changing the interior element
            long long diff= (long long) nums[i+1]-nums[i-1];
            if(diff%2!=0)  continue;
            long long d=(long long)diff/2;
            bool left_ok=(i==1)||(left[i-1].second==d);
            bool right_ok=(i==n-2)||(right[i+1].second==d);

            int l_len=(i==1)? 1:left[i-1].first;
            int r_len=(i==n-2)? 1:right[i+1].first;

            if(left_ok){
                ans=max(ans,l_len+2);       // extend from left
            }
            if(right_ok){
                ans=max(ans,r_len+2);       // extend from right
            }
            if(left_ok && right_ok){                   // extend from both sides
                ans=max(ans,l_len + r_len + 1);
            }
        }
        return min(n,ans);
    }
};