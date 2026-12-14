class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;

        vector<vector<int>> dp(m, vector<int>(n, 0));

        for (int r = m - 1; r >= 0; --r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) {
                    dp[r][c] = 0;
                } else if (r == m - 1) {
                    dp[r][c] = 1;
                } else {
                    int left = (c > 0) ? dp[r + 1][c - 1] : 0;
                    int mid = dp[r + 1][c];
                    int right = (c + 1 < n) ? dp[r + 1][c + 1] : 0;
                    dp[r][c] = 1 + min({left, mid, right});
                    if (dp[r][c] > 1) {
                        ans += dp[r][c] - 1;
                    }
                }
            }
        }

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) {
                    dp[r][c] = 0;
                } else if (r == 0) {
                    dp[r][c] = 1;
                } else {
                    int left = (c > 0) ? dp[r - 1][c - 1] : 0;
                    int mid = dp[r - 1][c];
                    int right = (c + 1 < n) ? dp[r - 1][c + 1] : 0;
                    dp[r][c] = 1 + min({left, mid, right});
                    if (dp[r][c] > 1) {
                        ans += dp[r][c] - 1;
                    }
                }
            }
        }

        return ans;
    }
};