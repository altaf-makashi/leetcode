class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minele=INT_MAX;
        int profit=0;
        for(auto it:prices){
            minele=min(minele,it);
            profit=max(profit,it-minele);
        }
        return profit;
    }
};