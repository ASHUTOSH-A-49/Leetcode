class Solution {
public:
// O(1) SC approach 
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = 0;
        int maxi = prices[n-1];
        for(int i = n-2;i>=0;i--){
            int curr = maxi-prices[i];
            profit = max(profit,curr);
            maxi = max(maxi,prices[i]);
        }
        return profit;
    }
};