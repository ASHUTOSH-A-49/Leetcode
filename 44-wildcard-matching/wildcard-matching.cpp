class Solution {
public:
    //Tabulation
    bool isMatch(string s, string p) {
        int m = s.size(),n = p.size();

        vector<vector<int>> dp(m+1,vector<int>(n+1,-1));
        dp[m][n] = true;
        for(int i = 0;i<m;i++){
            dp[i][n] = false;
        }
        for(int j = 0;j<n;j++){
            bool check  = true;
            for(int k = j;k<n;k++){
                if(p[k]!='*'){
                    check = false;
                    break;
                }
            }
            dp[m][j] = check;
        }

        for(int i = m-1;i>=0;i--){
            for(int j = n-1;j>=0;j--){
                if(p[j]=='?' || s[i]==p[j]) dp[i][j] = dp[i+1][j+1];
                else if(p[j]=='*') dp[i][j] = dp[i][j+1] || dp[i+1][j];
                else dp[i][j] = false;
            }
        }
        return dp[0][0];

    }
};