class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        int take = 0,notTake = 0;
        for(int i = n-1;i>=0;i--){
            //holding 
            int take1 = max(prices[i]-fee+notTake,take);
            //not holding 
            int notTake1 = max(-prices[i]+take,notTake);
            take = take1;
            notTake = notTake1;
        }
        return notTake;
    }
};