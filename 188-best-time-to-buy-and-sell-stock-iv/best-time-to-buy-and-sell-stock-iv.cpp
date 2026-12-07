class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        int n = prices.size();
        vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(2, vector<int>(k+1, 0)));
        //base cases
        
        for (int i = n - 1; i >= 0; i--) {
            // holding
            for (int j = 0; j < k; j++) {
                dp[i][1][j] = max(prices[i] + dp[i + 1][0][j + 1], dp[i + 1][1][j]);
            }
            // not holding
            for (int j = 0; j < k; j++) {
                dp[i][0][j] = max(-prices[i] + dp[i + 1][1][j], dp[i + 1][0][j]);
            }
        }
        return dp[0][0][0];
    }
};