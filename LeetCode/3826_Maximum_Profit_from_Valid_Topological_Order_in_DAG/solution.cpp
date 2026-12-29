class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& e : edges) {
            int u = e[0], v = e[1];
            prereq[v] |= (1 << u);
        }
        int totalMasks = 1 << n;
        const int NEG_INF = -1e9;
        vector<int> dp(totalMasks, NEG_INF);
        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; ++mask) {
            if (dp[mask] == NEG_INF) continue;
            int step = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; ++i) {
                if ((mask & (1 << i)) == 0 && (prereq[i] & mask) == prereq[i]) {
                    int nextMask = mask | (1 << i);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + score[i] * step);
                }
            }
        }
        return dp[totalMasks - 1];
    }
};