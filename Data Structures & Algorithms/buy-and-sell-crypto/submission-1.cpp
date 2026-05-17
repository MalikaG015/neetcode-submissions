class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minSoFar=prices[0];
        int maxProfit=0;
        for(int i=0;i<prices.size();i++){
            minSoFar=min(prices[i],minSoFar);
            int profit=prices[i]-minSoFar;
            maxProfit=max(maxProfit,profit);
        }
return maxProfit;
    }
};
