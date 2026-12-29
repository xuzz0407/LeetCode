class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n), f(1 << n, -1);
        for (auto& e : edges) pre[e[1]] |= 1 << e[0];

        f[0] = 0;
        for (int s = 0; s < 1 << n; s++) {
            if (f[s] < 0) continue;
            int pos = __builtin_popcount(s) + 1;
            for (int v = 0; v < n; v++)
                if (!(s >> v & 1) && (s & pre[v]) == pre[v])
                    f[s | 1 << v] = max(f[s | 1 << v], f[s] + score[v] * pos);
        }
        return f.back();
    }
};