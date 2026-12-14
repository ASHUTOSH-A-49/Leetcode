class Solution {
public:
vector<int> dp;
vector<vector<int>> pal; // Memoizes palindrome checks in O(1)
    bool isPalindrome(int i, int j, const string& s) {
        if (i >= j) return true;
        if (pal[i][j] != -1) return pal[i][j];
        if (s[i] != s[j]) return pal[i][j] = false;
        return pal[i][j] = isPalindrome(i + 1, j - 1, s);
    }
int solve(int i, const string& s) {
        int n = s.size();
        // Base case: if remaining suffix s[i..n-1] is already a palindrome, 0 cuts needed
        if (isPalindrome(i, n - 1, s)) return 0;
        if (dp[i] != -1) return dp[i];

        int mini = INT_MAX;
        // Try cutting after every palindromic prefix s[i..k]
        for (int k = i; k < n - 1; k++) {
            if (isPalindrome(i, k, s)) {
                int cuts = 1 + solve(k + 1, s);
                mini = min(mini, cuts);
            }
        }
        return dp[i] = mini;
    }
    int minCut(string s) {
        int n = s.size();
        dp.assign(n, -1);
        pal.assign(n, vector<int>(n, -1));
        return solve(0, s);
    }
};