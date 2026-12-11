class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if (n > m) {
            return false;
        }

        int si = 0, ti = 0;
        while (si < n && ti < m) {
            if (s[si] == t[ti]) {
                ++si;
            }
            ++ti;
        }
        if (si == n) {
            return true;
        }

        vector<int> earliest(n, m);
        int cur = 0;
        for (int i = 0; i < n; ++i) {
            earliest[i] = cur;
            while (cur < m && t[cur] != s[i]) {
                ++cur;
            }
            if (cur < m) {
                ++cur;
            } else {
                cur = m;
            }
        }

        vector<int> latest(n, -1);
        cur = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            latest[i] = cur;
            while (cur >= 0 && t[cur] != s[i]) {
                --cur;
            }
            if (cur >= 0) {
                --cur;
            } else {
                cur = -1;
            }
        }

        for (int i = 0; i < n; ++i) {
            if (earliest[i] <= latest[i]) {
                return true;
            }
        }

        return false;
    }
};