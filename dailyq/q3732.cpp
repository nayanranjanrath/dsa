class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans;
        int max1 = -1;
        int max2 = -1;

        for (int i = 0; i < (int)nums.size(); i++) {  
            if (max1 == -1 || abs(nums[i]) > abs(nums[max1])) {
                max2 = max1;
                max1 = i;
                continue;
            }
            if (max2 == -1 || abs(nums[i]) > abs(nums[max2])) {
                max2 = i;
            }
        }

        long long a = nums[max1];  // sue long long to avoid overflow after wordes if i do direct multiply ewuth the value of nums[max1] and nums[max2] both will be int so cause over flow 
        long long b = nums[max2];
        long long x = 100000;

        if (a < 0 && b < 0)
            ans = a * b * x;      
        else if (a > 0 && b > 0)
            ans = a * b * x;
        else
            ans = a * b * (-x);

        return ans;
    }
};   