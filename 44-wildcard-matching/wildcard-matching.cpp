class Solution {
public:
    //Tabulation wth Space opt
    bool isMatch(string s, string p) {
        int m = s.size(), n = p.size();

        vector<bool> prev(n + 1, false), curr(n + 1, false);
        prev[n] = true;
        for (int j = n - 1; j >= 0; j--) {
            if (p[j] == '*') {
                prev[j] = prev[j + 1];
            } else {
                break;
            }
        }
        for (int i = m - 1; i >= 0; i--) {
            curr[n] = false; 
            for (int j = n - 1; j >= 0; j--) {
                if (p[j] == '?' || s[i] == p[j]) {
                    curr[j] = prev[j + 1];
                } else if (p[j] == '*') {
                    curr[j] = curr[j + 1] || prev[j];
                } else {
                    curr[j] = false;
                }
            }
            prev = curr;
        }

        return prev[0];

    }
};