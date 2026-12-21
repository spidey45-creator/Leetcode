class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // unordered_map<int,int> mpp;
        // mpp[0]=1;
        // int n=nums.size();

        // int presum=0;
        // int cnt=0;
        // for(int i=0 ; i<n ; i++)
        // {
        //     presum+=nums[i];
        //     int req=presum-goal;

        //     if(mpp[req]>0){cnt+=mpp[req];}
        //     mpp[presum]++;
        // }
        // return cnt;


         

         return countAtMost(nums, goal)
             - countAtMost(nums, goal - 1);
    
    }
    int countAtMost(vector<int>& nums, int limit) {
 
        // A binary subarray cannot have a negative sum.
        if (limit < 0) {
            return 0;
        }
 
        int left = 0;
        int currentSum = 0;
        int count = 0;
 
        // Expand the window using each index as the right boundary.
        for (int right = 0; right < nums.size(); right++) {
            currentSum += nums[right];
 
            // Shrink until the window sum becomes valid again.
            while (currentSum > limit) {
                currentSum -= nums[left];
                left++;
            }
 
            // Every start from left to right forms a valid subarray.
            count += right - left + 1;
        }
 
        return count;
    }
};