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
        dp.assign(n,vector<int>(n+1,-1));
        return solve(0,-1,nums);
    }
};