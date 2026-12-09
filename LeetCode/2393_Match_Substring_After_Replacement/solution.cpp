class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(sub.size());
        if (m > n) {
            return false;
        }

        bool canReplace[128][128] = {};
        for (const auto& rule : mappings) {
            canReplace[static_cast<unsigned char>(rule[0])][static_cast<unsigned char>(rule[1])] = true;
        }

        for (int i = 0; i <= n - m; ++i) {
            bool matched = true;
            for (int j = 0; j < m; ++j) {
                unsigned char fromChar = static_cast<unsigned char>(sub[j]);
                unsigned char toChar = static_cast<unsigned char>(s[i + j]);
                if (fromChar != toChar && !canReplace[fromChar][toChar]) {
                    matched = false;
                    break;
                }
            }
            if (matched) {
                return true;
            }
        }

        return false;
    }
};