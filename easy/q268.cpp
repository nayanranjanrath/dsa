class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort (nums.begin(),nums.end());
    int number = 0;
        for(int i = 0 ; i<size(nums);i++){
            if( nums[i] != number){
                return number;
            }
            number++;
        }
        return number ;
    }
};