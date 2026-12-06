class Solution {
public:
vector<vector<vector<int>>> dp;
    int solve(int i, int holding,int cnt, vector<int>& prices) {
        if (i == prices.size() || cnt==2) return 0;
        if (dp[i][holding][cnt] != -1) return dp[i][holding][cnt];
        
        if (holding) {
            // Sell today (+prices[i]) OR keep holding  **imp
            int sell = prices[i] + solve(i + 1, 0,cnt+1, prices);
            int hold = solve(i + 1, 1,cnt, prices);
            return dp[i][holding][cnt] = max(sell, hold);
        } else {
            // Buy today (-prices[i]) OR skip today **imp
            int buy = -prices[i] + solve(i + 1, 1,cnt, prices);
            int skip = solve(i + 1, 0,cnt, prices);
            return dp[i][holding][cnt] = max(buy, skip);
        }
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        dp.assign(n, vector<vector<int>>(2, vector<int>(3,-1)));
        return solve(0, 0,0, prices);
    }
};