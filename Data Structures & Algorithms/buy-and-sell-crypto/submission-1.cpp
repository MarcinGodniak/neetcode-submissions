class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_before = std::numeric_limits<int>::max();
        int profit =0;

        for(int i =0; i < prices.size(); i++) 
        {
            profit = max(profit, prices[i] - min_before);
            min_before = std::min(min_before, prices[i]);
        } 

        return profit;
    }
};
