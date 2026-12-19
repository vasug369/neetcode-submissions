class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int minValue=prices[0];
        int maxProfit=0;
        for(int i=0;i<prices.size();i++){
            if(prices[i]>minValue){
                maxProfit=max(maxProfit,prices[i]-minValue);
            }
            minValue=min(minValue,prices[i]);
        }
        return maxProfit;
    }
};
