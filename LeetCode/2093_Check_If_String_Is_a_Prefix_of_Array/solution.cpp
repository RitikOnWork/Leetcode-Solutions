class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int idx = 0;

        for (const string& word : words) {
            for (char c : word) {
                if (idx == n || s[idx] != c) {
                    return false;
                }
                ++idx;
            }
            if (idx == n) {
                return true;
            }
        }

        return false;
    }
};