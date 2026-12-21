class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int,int> mpp;
        mpp[0]=1;
        int n=nums.size();

        int presum=0;
        int cnt=0;
        for(int i=0 ; i<n ; i++)
        {
            presum+=nums[i];
            int req=presum-goal;

            if(mpp[req]>0){cnt+=mpp[req];}
            mpp[presum]++;
        }
        return cnt;
    }
};