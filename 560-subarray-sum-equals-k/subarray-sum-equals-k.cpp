class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int,int>mpp;
        mpp[0]=1;
        int currsum=0,ans=0;
        for(auto it:nums){
            currsum+=it;
            int req=currsum-k;
            if(mpp.find(req)!=mpp.end())ans+=mpp[req];
            mpp[currsum]++;
        }
        return ans;
    }
};