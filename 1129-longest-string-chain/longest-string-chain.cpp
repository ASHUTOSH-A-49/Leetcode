class Solution {
public:
int LCS(string &text1, string &text2) {
        int m = text1.size(),n = text2.size();
        vector<int> prev(n + 1, 0),curr(n+1,0);
        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {
                if (text1[i - 1] == text2[j - 1]) {
                    curr[j] = 1+prev[j-1];
                } 
                else {
                    curr[j] = max(prev[j],curr[j-1]);
                }
            }
            prev = curr;
        }
        
        return curr[n];
    }
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        sort(words.begin(),words.end(), [](const string& a, const string& b) {
        return a.length() < b.length();
        //sort string by length
    });
        vector<int> LIS(n,1);
        for(int i = 0;i<n;i++){
            int maxprev = 0;
            for(int j = 0;j<i;j++){
                if(words[i].size() == words[j].size() + 1 && LCS(words[i],words[j]) == words[j].size()){
                    maxprev = max(maxprev,LIS[j]);
                }
            }
            LIS[i] = LIS[i]+maxprev;
        }
        int ans = 0;
        for(int i = 0;i<n;i++){
            ans = max(ans,LIS[i]);
        }
        return ans;
    }
};