class Solution {
public:
    vector<vector<int>> dp;
    //TABULATION with space optimizn
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        dp.assign(n+1, vector<int>(2));
        int take = 0,notTake = 0;
        for(int i = n-1;i>=0;i--){
            //holding 
            int take1 = max(prices[i]+notTake,take);
            //not holding 
            int notTake1 = max(-prices[i]+take,notTake);
            take = take1;
            notTake = notTake1;
        }
        return notTake;
    }
};