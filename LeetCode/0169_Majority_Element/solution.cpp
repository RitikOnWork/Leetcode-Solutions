class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        int x = nums[n / 2];

        int l = lower_bound(nums.begin(), nums.end(), x) - nums.begin();
        int r = upper_bound(nums.begin(), nums.end(), x) - nums.begin();

        if(r - l > n / 2) return x;

        return -1;
    }
};