class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(), nums.end());

        for (int x : nums) {
            int temp = x;
            int rev = 0;

            while (temp > 0) {
                rev = rev * 10 + (temp % 10);
                temp /= 10;
            }

            if (seen.find(rev) == seen.end()) {
                return x;
            }
        }

        return -1;
    }
};