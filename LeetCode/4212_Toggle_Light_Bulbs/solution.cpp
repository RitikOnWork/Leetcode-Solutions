class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        array<uint8_t, 101> is_on{};
        for (int bulb : bulbs) {
            is_on[bulb] ^= 1;
        }
        vector<int> result;
        result.reserve(100);
        for (int bulb = 1; bulb <= 100; ++bulb) {
            if (is_on[bulb]) {
                result.push_back(bulb);
            }
        }
        return result;
    }
};