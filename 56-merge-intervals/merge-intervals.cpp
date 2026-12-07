class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        sort(intervals.begin(),intervals.end());
        for(auto it:intervals){
            if(ans.empty()){
                ans.push_back(it);
                continue;
            }
            auto prev=ans.back();
            if(prev[1]>=it[0]){
                ans.back()[1]=max(it[1],prev[1]);
            }else{
                ans.push_back(it);
            }
        }
        return ans;
    }
};