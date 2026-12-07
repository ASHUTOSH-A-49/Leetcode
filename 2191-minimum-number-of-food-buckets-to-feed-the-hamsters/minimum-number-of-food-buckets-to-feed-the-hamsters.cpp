class Solution {
public:
vector<vector<int>> dp;
int solve(int i,string & s,int prev){
    int n = s.size();
    if(i==n) return 0;
    if(dp[i][prev]!=-1) return dp[i][prev];
    char c = s[i];
    if(c=='H'){
        if(i>0){
            if(prev==1)
            return dp[i][prev] =  solve(i+1,s,0);
            else{
                if (i+1<n && s[i+1] == '.') {
                    return dp[i][prev] = 1 + solve(i+2,s,1);
                }
                return dp[i][prev] = INT_MAX;
            }
        }
        return dp[i][prev] =  1+solve(i+2,s,1);
    }
    int take = INT_MAX,skip = INT_MAX;
    take = 1+solve(i+1,s,1);
    skip = solve(i+1,s,0);
    return dp[i][prev] =  min(take,skip);
}
    int minimumBuckets(string hamsters) {
        int check = true;
        int n = hamsters.size();
        if(n==1){
            if(hamsters[0]=='H') return -1;
            return 0;
        }
        for(int i = 0;i<n;i++){
            if(i==0){
                if(hamsters[i]=='H' && hamsters[i+1]=='H') {
                    check = false;
                    break;
                }
            }else if(i==n-1){
                if(hamsters[i]=='H' && hamsters[i-1]=='H'){
                    check = false;
                    break;
                }
            }else{
                if(hamsters[i]=='H' && hamsters[i-1]=='H' && hamsters[i+1]=='H'){
                    check = false;
                    break;
                }
            }
        }
        if(!check) return -1;
        dp.assign(n,vector<int>(2,-1));
        return solve(0,hamsters,0);
    }
};