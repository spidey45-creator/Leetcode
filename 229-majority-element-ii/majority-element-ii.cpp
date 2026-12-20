class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cand1=0; int cand2=0;
        int cnt1=0; int cnt2=0;
        for(auto it: nums)
        {
             if(it==cand1)
            {
                cnt1++;
            }
            else if(it==cand2)
            {
                cnt2++;
            }
            else if(cnt1==0){
                cand1=it;
                cnt1=1;
            }
            else if(cnt2==0)
            {
                cand2=it;
                cnt2=1;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }
        int ver1=0;
        int ver2=0;
        vector<int> ans;
        int threshold=nums.size()/3;
        for(auto it : nums)
        {
            if(it==cand1){ver1++;}
            if(it==cand2){ver2++;}
        }
        if(ver1>threshold){ans.push_back(cand1);}
        if(ver2>threshold && cand1!=cand2 ){ans.push_back(cand2);}
        return ans;

    }
};