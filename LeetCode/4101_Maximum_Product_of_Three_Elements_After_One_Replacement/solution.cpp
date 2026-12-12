class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = -1e18, max2 = -1e18;
        long long min1 = 1e18, min2 = 1e18;

        for (int val : nums) {
            long long x = val;
            if (x >= max1) {
                max2 = max1;
                max1 = x;
            } else if (x > max2) {
                max2 = x;
            }

            if (x <= min1) {
                min2 = min1;
                min1 = x;
            } else if (x < min2) {
                min2 = x;
            }
        }

        long long bestPairAbs = max({
            llabs(max1 * max2),
            llabs(min1 * min2),
            llabs(max1 * min1)
        });

        return bestPairAbs * 100000LL;
    }
};