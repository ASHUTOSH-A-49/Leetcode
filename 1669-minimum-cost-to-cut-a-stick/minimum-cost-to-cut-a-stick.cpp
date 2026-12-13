class Solution {
public:
 vector<vector<int>> dp;
  int solve(int i,int j,vector<int> &arr){
      if (i + 1 >= j) return 0;
      if(dp[i][j]!=-1) return dp[i][j];
      int mini = INT_MAX;
      int n = arr.size();
      for(int k = i+1;k<j;k++){
          int steps = arr[j]-arr[i]; //immediate matrix multiplication step
          steps+= solve(i,k,arr)+solve(k,j,arr); //deeper steps summation
          mini = min(mini,steps);
      }
      return dp[i][j] = mini;
  }
    int minCost(int n, vector<int>& arr) {
        arr.push_back(0);
        arr.push_back(n);
        sort(arr.begin(), arr.end());
        int m = arr.size();
        dp.assign(m, vector<int>(m, -1));
        return solve(0, m - 1, arr);
    }
};