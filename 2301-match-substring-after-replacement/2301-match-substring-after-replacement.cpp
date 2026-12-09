class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[128][128]{};
        for(int c = 0; c < 128; ++c) ok[c][c] = true;
        for(auto& p : mappings) ok[p[0]][p[1]] = true;

        int n = s.size(), m = sub.size();
        for(int i = 0; i + m <= n; ++i) 
        {
            int j = 0;
            while(j < m && ok[sub[j]][s[i + j]]) ++j;
            if(j == m) return true;
        }
        return false;
    }
};