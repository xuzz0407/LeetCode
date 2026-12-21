class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        // memo[i][j][diff+1000]：0 = 未算、1 = false、2 = true
        vector memo(s1.size() + 1, vector(s2.size() + 1, vector<char>(2001, 0)));
        return dfs(s1, s2, 0, 0, 0, memo);
    }

    // diff = s2 已展開長度 - s1 已展開長度
    bool dfs(const string& a, const string& b, int i, int j, int diff,
             vector<vector<vector<char>>>& memo) {
        int n = a.size(), m = b.size();
        if (i == n && j == m) return diff == 0;
        auto& res = memo[i][j][diff + 1000];
        if (res) return res == 2;

        bool ok = false;
        if (i < n && isdigit(a[i])) {
            for (int k = i, v = 0; !ok && k < n && isdigit(a[k]); ++k)
                v = v * 10 + a[k] - '0', ok = dfs(a, b, k + 1, j, diff - v, memo);
        } else if (j < m && isdigit(b[j])) {
            for (int k = j, v = 0; !ok && k < m && isdigit(b[k]); ++k)
                v = v * 10 + b[k] - '0', ok = dfs(a, b, i, k + 1, diff + v, memo);
        } else if (diff == 0) {
            ok = i < n && j < m && a[i] == b[j] && dfs(a, b, i + 1, j + 1, 0, memo);
        } else if (diff > 0) {
            ok = i < n && dfs(a, b, i + 1, j, diff - 1, memo);
        } else {
            ok = j < m && dfs(a, b, i, j + 1, diff + 1, memo);
        }
        res = ok ? 2 : 1;
        return ok;
    }
};