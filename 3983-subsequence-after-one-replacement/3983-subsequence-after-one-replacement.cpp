class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), idx1 = 0, idx2 = 0;
        for(char c: t)
        {
            if(idx2 == m) break;
            if(s[idx2] == c) idx2++;
            idx2 = max(idx2, idx1+1);
            if(s[idx1] == c) idx1++;
        }

        return idx2 == m;
    }
};