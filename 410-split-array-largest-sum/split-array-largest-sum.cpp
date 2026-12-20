class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
       int low=*max_element(nums.begin(),nums.end());

       int high=accumulate(nums.begin(),nums.end(),0);
        int ans=high;
       while(low<=high)
       {
        int mid=low +(high-low)/2;
        if(cansplit(nums,k,mid))
        {
            ans=mid;
            high=mid-1;
        }
        else{low=mid+1;}
       }
       return ans;
    }

    bool cansplit(vector<int>&nums, int k, int allowed)
    {
        int subarrays=1;
        int csum=0;
        for(auto it:nums)
        {
            if(it>allowed){return false;}
            else if(it+csum>allowed){
                subarrays++;
                csum=it;

            }
            else{csum+=it;}
           
        }
     return subarrays<=k;}
};