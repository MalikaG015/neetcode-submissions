class Solution {
    public int maxProfit(int[] prices) {
        int minSoFar=prices[0];
        int maxProfit=0;
        for(int price:prices){
            if(price<minSoFar){
                minSoFar=price;
            }
            maxProfit=Math.max(maxProfit,price-minSoFar);   
        }
        return maxProfit;
    }
}
