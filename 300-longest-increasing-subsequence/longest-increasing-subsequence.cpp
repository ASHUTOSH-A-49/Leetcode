class Solution {
public:
vector<vector<int>> dp;
int solve(int i,int previdx,vector<int> & nums){
    int n = nums.size();
    if(i==n) return 0;
    bool flag = previdx==-1|| ( (previdx>=0) && (nums[i]>nums[previdx])) ;
    if(dp[i][previdx+1]!=-1) return dp[i][previdx+1];
    int take = 0,skip = 0;
    if(flag) take = 1+solve(i+1,i,nums);
    skip = solve(i+1,previdx,nums);
    return dp[i][previdx+1] =  max(take,skip);
}
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        dp.assign(n+1,vector<int>(n+1,0));
        for(int i = n-1;i>=0;i--){
            for(int j = i-1;j>=-1;j--){
                bool flag = j==-1|| ( (j>=0) && (nums[i]>nums[j])) ;
                int take = 0,skip = 0;
                if(flag) take = 1+dp[i+1][i+1];
                skip = dp[i+1][j+1];
                dp[i][j+1] = max(take,skip);
            }
        }
        return dp[0][0];
    }
};