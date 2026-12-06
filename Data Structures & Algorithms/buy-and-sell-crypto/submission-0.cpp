class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 0, sell = 1;
        int maxProfit = 0;
        while(sell < prices.size()){
            if(prices[buy] < prices[sell]){
                int currProfit = prices[sell] - prices[buy];
                maxProfit = std::max(currProfit, maxProfit);
            }else{
                buy = sell;
            }
            sell++;
        }

        return maxProfit;
    }
};
