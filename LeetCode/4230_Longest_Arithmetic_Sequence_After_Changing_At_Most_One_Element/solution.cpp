class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        vector<int> incLeft(n, 1), incRight(n, 1);

        for (int i = 1; i < n; ++i) {
            if (i >= 2 && (long long)nums[i] - nums[i - 1] == (long long)nums[i - 1] - nums[i - 2]) {
                incLeft[i] = incLeft[i - 1] + 1;
            } else {
                incLeft[i] = 2;
            }
        }

        for (int i = n - 2; i >= 0; --i) {
            if (i + 2 < n && (long long)nums[i + 1] - nums[i] == (long long)nums[i + 2] - nums[i + 1]) {
                incRight[i] = incRight[i + 1] + 1;
            } else {
                incRight[i] = 2;
            }
        }

        int ans = 2;
        for (int i = 0; i < n; ++i) {
            ans = max(ans, incLeft[i]);
            ans = max(ans, incRight[i]);
            if (i > 0) {
                ans = max(ans, incLeft[i - 1] + 1);
            }
            if (i + 1 < n) {
                ans = max(ans, incRight[i + 1] + 1);
            }
        }

        for (int i = 1; i + 1 < n; ++i) {
            long long span = static_cast<long long>(nums[i + 1]) - nums[i - 1];
            if (span % 2 != 0) continue;
            long long d = span / 2;

            int lLen = 1;
            if (i - 1 >= 1 && (long long)nums[i - 1] - nums[i - 2] == d) {
                lLen = incLeft[i - 1];
            }

            int rLen = 1;
            if (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d) {
                rLen = incRight[i + 1];
            }

            ans = max(ans, lLen + 1 + rLen);
        }

        return ans;
    }
};