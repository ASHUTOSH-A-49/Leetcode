class Solution {
public:
    vector<vector<int>> dp;
    int solve(int i, int holding, vector<int>& prices) {
        if (i == prices.size()) return 0;
        if (dp[i][holding] != -1) return dp[i][holding];
        
        if (holding) {
            // Sell today (+prices[i]) OR keep holding  **imp
            int sell = prices[i] + solve(i + 1, 0, prices);
            int hold = solve(i + 1, 1, prices);
            return dp[i][holding] = max(sell, hold);
        } else {
            // Buy today (-prices[i]) OR skip today **imp
            int buy = -prices[i] + solve(i + 1, 1, prices);
            int skip = solve(i + 1, 0, prices);
            return dp[i][holding] = max(buy, skip);
        }
    }
    
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        dp.assign(n, vector<int>(2, -1));
        return solve(0, 0, prices);
    }
};