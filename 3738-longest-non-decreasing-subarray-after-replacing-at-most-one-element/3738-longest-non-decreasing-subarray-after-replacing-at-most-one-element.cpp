class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int f0 = 1, f1 = 1, f2 = 0, ans = 1;
        for (int i = 1; i < n; i++) {
            bool up = nums[i - 1] <= nums[i];
            int g0 = up ? f0 + 1 : 1;
            int g1 = f0 + 1;
            int g2 = max(up ? f2 + 1 : 0,
                         i >= 2 && nums[i - 2] <= nums[i] ? f1 + 1 : 2);
            f0 = g0, f1 = g1, f2 = g2;
            ans = max({ans, f0, f1, f2});
        }
        return ans;
    }
};