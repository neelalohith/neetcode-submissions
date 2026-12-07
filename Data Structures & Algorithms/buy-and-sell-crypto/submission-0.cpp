class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = prices[0];
        int maxPrice = 0;
        int n = prices.size();

        for(int i = 1; i < n; i++){
            int current_price = prices[i] - buy;
            maxPrice = max(maxPrice, current_price);
            buy = min(buy, prices[i]);
        }

        return maxPrice;
    }
};
