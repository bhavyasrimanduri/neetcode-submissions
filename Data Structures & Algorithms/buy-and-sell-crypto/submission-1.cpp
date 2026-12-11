class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=prices[0];
        int profit=0;
        for(int j=1;j<prices.size();j++){
            if(prices[j]<buy){
                buy=prices[j];
            }
            else{
                profit=max(profit,prices[j]-buy);
            }
        }
        return profit;
    }
};
