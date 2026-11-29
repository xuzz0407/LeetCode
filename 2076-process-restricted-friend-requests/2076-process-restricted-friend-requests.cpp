class DSU {
public:
    vector<int> parent, sz;
    int cnt;

    DSU(int n): parent(n), sz(n, 1), cnt(n) {
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if(parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        int rx = find(x), ry = find(y);
        if(rx == ry) return;
        if(sz[rx] < sz[ry]) swap(rx, ry);
        parent[ry] = rx;
        sz[rx] += sz[ry];
        cnt--;
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                               vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> ans;

        for(auto& r : requests) {
            int u = dsu.find(r[0]), v = dsu.find(r[1]);

            bool ok = u == v || none_of(restrictions.begin(), restrictions.end(), [&](auto& t) {
                int x = dsu.find(t[0]), y = dsu.find(t[1]);
                return (x == u && y == v) || (x == v && y == u);
            });

            if(ok) dsu.unite(u, v);
            ans.push_back(ok);
        }

        return ans;
    }
};