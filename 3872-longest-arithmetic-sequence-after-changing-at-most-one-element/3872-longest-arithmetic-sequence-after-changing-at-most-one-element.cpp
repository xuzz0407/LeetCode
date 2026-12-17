class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> f(n, 1), g(n, 1);
        for (int i = 1; i < n; i++)
            f[i] = (i >= 2 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) ? f[i - 1] + 1 : 2;
        for (int i = n - 2; i >= 0; i--)
            g[i] = (i + 2 < n && nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) ? g[i + 1] + 1 : 2;

        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (i > 0) ans = max(ans, f[i - 1] + 1);       // 接左段
            if (i < n - 1) ans = max(ans, g[i + 1] + 1);   // 接右段
            if (i > 0 && i < n - 1 && (nums[i + 1] - nums[i - 1]) % 2 == 0) {  // 橋接左右
                int d = (nums[i + 1] - nums[i - 1]) / 2;
                int l = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? f[i - 1] : 1;
                int r = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? g[i + 1] : 1;
                ans = max(ans, l + 1 + r);
            }
        }
        return ans;
    }
};