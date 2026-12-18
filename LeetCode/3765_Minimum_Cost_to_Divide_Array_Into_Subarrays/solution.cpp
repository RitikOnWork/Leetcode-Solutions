class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = static_cast<int>(nums.size());
        vector<long long> prefNum(n + 1, 0), prefCost(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; --i) {
            for (int j = i + 1; j <= n; ++j) {
                long long cur = prefNum[j] * (prefCost[j] - prefCost[i])
                              + 1LL * k * (prefCost[n] - prefCost[i])
                              + dp[j];
                if (cur < dp[i]) {
                    dp[i] = cur;
                }
            }
        }

        return dp[0];
    }
};