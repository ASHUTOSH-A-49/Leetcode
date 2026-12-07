class Solution {
public:
 //TABULATION 
 vector<vector<int>> dp;
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        dp.assign(n+1, vector<int>(2));
        dp[n][1] = 0;
        dp[n][0] = 0;
        for(int i = n-1;i>=0;i--){
            //holding 
            dp[i][1] = max(prices[i]+((i<n-1)?dp[i+2][0]:dp[i+1][0]), dp[i+1][1]);
            //not holding 
            dp[i][0] = max(-prices[i]+dp[i+1][1],dp[i+1][0]);
        }
        return dp[0][0];
    }
};