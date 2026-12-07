class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mpp;
        vector<int>ans;
        mpp[nums[0]]=0;
        int n=nums.size();
        for(int i=1;i<n;i++){
            int diff=target-nums[i];
            if(mpp.find(diff)!=mpp.end()){
                return {mpp[diff],i};
            }
            mpp[nums[i]]=i;
        }
        return ans;
    }
};