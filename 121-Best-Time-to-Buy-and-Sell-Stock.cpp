class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrices=INT_MAX;
        int maxProfit=INT_MIN;
        for(int i=0;i<prices.size();i++){
            minPrices=min(minPrices,prices[i]);
            maxProfit=max(maxProfit,prices[i]-minPrices);
        }
        return maxProfit;
    }
};