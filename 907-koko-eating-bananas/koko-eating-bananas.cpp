class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        // sort(piles.begin(),piles.end());
        long long l=1;
        long long r=*max_element(piles.begin(), piles.end());
        
        int ans=r;
        while(l<=r)
        {  long long cnt=0;
        long long mid=l+(r-l)/2;
            
            for(int i=0; i<n ; i++)
            {
                cnt+=(piles[i]+mid-1)/mid;
            }
            // ans=min(ans,cnt);
            if(cnt<=h)
            {
            ans=mid;
            r=mid-1;
            }
            else{l=mid+1;}
        
        }
        return ans;
        
    }
};