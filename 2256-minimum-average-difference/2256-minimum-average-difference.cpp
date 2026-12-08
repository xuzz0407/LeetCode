class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = 0;
        long long total = ranges::fold_left(nums, 0LL, plus{}), pre = 0, diff = LLONG_MAX;
        for(int i = 0; i < nums.size()-1; i++)
        {
            pre += nums[i];
            long long tmp = llabs(pre/(i+1) - (total-pre)/(nums.size()-1-i));
            if(tmp < diff) diff = tmp, ans = i;
        }
        if(total/nums.size() < diff) ans = nums.size()-1;
        return ans;
    }
};