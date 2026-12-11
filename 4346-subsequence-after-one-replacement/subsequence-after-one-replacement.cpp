class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
         int m = s.size(), n = t.size();
        if (m > n) return false;
        vector<int> pref(m, -1);
        int j = 0;
        for (int i = 0; i < m; i++) {
            while (j < n && t[j] != s[i]) {
                j++;
            }
            if (j < n) {
                pref[i] = j;
                j++;
            } else {
                break;
            }
        }
        if (pref[m - 1] != -1) return true;
        vector<int> suff(m, -1);
        j = n - 1;
        for (int i = m - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                break;
            }
        }
        for (int i = 0; i < m; i++) {
            int leftEnd = (i == 0) ? -1 : pref[i - 1];
            int rightStart = (i == m - 1) ? n : suff[i + 1];
            if ((i == 0 || leftEnd != -1) && (i == m - 1 || rightStart != -1)) {
                if (leftEnd + 1 < rightStart) {
                    return true;
                }
            }
        }

        return false;
    }
};