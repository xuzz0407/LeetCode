class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[128][128]{};
        for (int c = 0; c < 128; ++c) ok[c][c] = true;
        for (auto& p : mappings) ok[p[0]][p[1]] = true;

        int m = sub.size();
        vector<bitset<5000>> mask(128);
        for (int c = 0; c < 128; ++c)
            for (int j = 0; j < m; ++j)
                if (ok[sub[j]][c]) mask[c][j] = 1;

        bitset<5000> d;
        for (char c : s) {
            d = (d << 1).set(0) & mask[c];
            if (d[m - 1]) return true;
        }
        return false;
    }
};