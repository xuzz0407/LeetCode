class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;
        for (int x : nums) {
            long long v = abs(x);
            if (v > a) b = a, a = v;
            else if (v > b) b = v;
        }
        return a * b * 100000;
    }
};