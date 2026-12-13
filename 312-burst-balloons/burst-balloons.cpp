class Solution {
public:
vector<vector<int>> dp;
  int solve(int i,int j,vector<int> &arr){
      if(i==j) return 0;
      if(dp[i][j]!=-1) return dp[i][j];
      int maxi = INT_MIN;
      for(int k = i;k<j;k++){
          int steps = arr[i-1]*arr[k]*arr[j]; //immediate matrix multiplication step
          steps+= solve(i,k,arr)+solve(k+1,j,arr); //deeper steps summation
          maxi = max(maxi,steps);
      }
      return dp[i][j] = maxi;
  }
    int maxCoins(vector<int>& nums) {
        nums.insert(nums.begin(),1);
        nums.push_back(1);
        int n = nums.size();
        dp.assign(n,vector<int>(n,-1));
        return solve(1,n-1,nums);
    }
};