class Solution {
public:
//***imp observation
//LCA BASED THINKING - LIS is LCS of array and its sorted unique elements array
int LCS(vector<int> & text1,vector<int> &text2) {
        int m = text1.size(),n = text2.size();
        vector<int> prev(n + 1, 0),curr(n+1,0);
        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (text1[i - 1] == text2[j - 1]) {
                    // dp[i][j] = 1 + dp[i - 1][j - 1];
                    curr[j] = 1+prev[j-1];
                } 
                else {
                    // dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                    curr[j] = max(prev[j],curr[j-1]);
                }
            }
            prev = curr;
        }
        
        return curr[n];
    }
    int lengthOfLIS(vector<int>& nums) {
        set<int> st;
        vector<int> v;
        for(int i:nums) st.insert(i);
        for(int i:st) v.push_back(i);
        return LCS(nums,v);
    }
};