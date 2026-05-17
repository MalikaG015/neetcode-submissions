class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minSoFar=prices[0];
        int maxprofit=0;
        for(int i=1;i<prices.size();i++){
            minSoFar=min(minSoFar,prices[i]);
            int profit=prices[i]-minSoFar;
            maxprofit=max(maxprofit,profit);
        }
      return maxprofit;  
    }
};
