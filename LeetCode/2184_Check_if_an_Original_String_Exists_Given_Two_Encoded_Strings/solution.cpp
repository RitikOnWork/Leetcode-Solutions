class Solution {
    int n, m;
    int dp[41][41][2001];
    string s1, s2;

    bool dfs(int i, int j, int diff) {
        if (i == n && j == m) return diff == 0;
        if (dp[i][j][diff + 1000] != -1) return dp[i][j][diff + 1000];

        bool res = false;

        if (i < n && isdigit(s1[i])) {
            int val = 0;
            for (int k = i; k < n && isdigit(s1[k]); ++k) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff - val)) {
                    res = true;
                    break;
                }
            }
        } else if (j < m && isdigit(s2[j])) {
            int val = 0;
            for (int k = j; k < m && isdigit(s2[k]); ++k) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff + val)) {
                    res = true;
                    break;
                }
            }
        } else if (diff == 0) {
            if (i < n && j < m && s1[i] == s2[j]) {
                res = dfs(i + 1, j + 1, 0);
            }
        } else if (diff > 0) {
            if (i < n) res = dfs(i + 1, j, diff - 1);
        } else {
            if (j < m) res = dfs(i, j + 1, diff + 1);
        }

        return dp[i][j][diff + 1000] = res;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        this->s1 = s1;
        this->s2 = s2;
        n = s1.size();
        m = s2.size();
        memset(dp, -1, sizeof(dp));
        return dfs(0, 0, 0);
    }
};