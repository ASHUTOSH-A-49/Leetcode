class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for (auto& e : edges) {
            int u = e[0], v = e[1];
            pre[v] |= (1 << u);
        }
        vector<int> dp(1 << n, -1);
        auto solve = [&](auto& self, int mask) -> int {
            int cnt = __builtin_popcount(mask) + 1;
            if (cnt > n) return 0;
            if (dp[mask] != -1) return dp[mask];
            int best = 0;
            for (int u = 0; u < n; u++) {
                if (!(mask & (1 << u)) && (mask & pre[u]) == pre[u]) {
                    int gain = score[u] * cnt + self(self, mask | (1 << u));
                    best = max(best, gain);
                }
            }
            return dp[mask] = best;
        };
        return solve(solve, 0);
    }
};