class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;

        int n = prices.size();
        int mini_price = prices[0];

        for(int i = 1 ; i< n; i++){
            profit = max(profit, prices[i] - mini_price);
            mini_price = min(mini_price, prices[i]);
        }
        return profit;
    }
};