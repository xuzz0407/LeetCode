class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0, n = s.size();
        vector<int> last(26, -1);
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            ans += (i - last[c]) * (n - i);
            last[c] = i;
        }
        return ans;
    }
};