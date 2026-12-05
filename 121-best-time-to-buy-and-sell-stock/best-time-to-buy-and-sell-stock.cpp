class Solution {
public:
// O(n) SC approach 
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int profit = 0;
        vector<int> maxsuff(n);
        maxsuff[n-1] = prices[n-1];
        for(int i = n-2;i>=0;i--){
            maxsuff[i] = max(prices[i],maxsuff[i+1]);
        }
        for(int i = 0;i<n-1;i++){
            int curr = maxsuff[i+1]-prices[i];
            profit = max(profit,curr);
        }
        return profit;
    }
};