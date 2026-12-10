class Solution {
public:
bool isPredecessor(string &longer, string &shorter) {
        if (longer.size() != shorter.size() + 1) return false;
        int i = 0, j = 0;
        while (i < longer.size() && j < shorter.size()) {
            if (longer[i] == shorter[j]) {
                i++;
                j++;
            } else {
                i++;
            }
        }
        return j == shorter.size();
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
                if(isPredecessor(words[i], words[j])){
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