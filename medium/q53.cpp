class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res = nums[0];
        int total = 0;
        int n = 0;
       while( n <size(nums)){
        if( total < 0){
            total = 0 ;
        }
        total = total+nums[n];
    n++;
    res = max(res, total);
       }

        return res;        
    }
};