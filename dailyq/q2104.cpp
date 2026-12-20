class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            long long mn = nums[i], mx = nums[i];
            for (int j = i + 1; j < n; j++) {
                mn = min(mn, (long long)nums[j]);
                mx = max(mx, (long long)nums[j]);
                ans += mx - mn;
            }
        }
        return ans;
    }
};   