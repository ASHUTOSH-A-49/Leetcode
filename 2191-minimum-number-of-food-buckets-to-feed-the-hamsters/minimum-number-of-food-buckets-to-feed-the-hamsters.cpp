class Solution {
public:
vector<vector<int>> dp;
int INF = 1e9;
int solve(int i,string & s,int prev){
    int n = s.size();
    if(i==n) return 0;
    if(dp[i][prev]!=-1) return dp[i][prev];
    char c = s[i];
    if(c=='H'){
            if(prev==1)
            return dp[i][prev] =  solve(i+1,s,0);
            else{
                if (i+1<n && s[i+1] == '.') {
                    return dp[i][prev] = 1 + solve(i+2,s,1);
                }
                return dp[i][prev] = INF;
            }
    }
    int take = INF,skip = INF;
    take = 1+solve(i+1,s,1);
    skip = solve(i+1,s,0);
    return dp[i][prev] =  min(take,skip);
}
    int minimumBuckets(string hamsters) {
        ios_base::sync_with_stdio(0);
        cin.tie(0);
        int check = true;
        int n = hamsters.size();
        dp.assign(n,vector<int>(2,-1));
        int ans =  solve(0,hamsters,0);
        return ans >= INF ? -1 : ans;
    }
};