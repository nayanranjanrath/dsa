class Solution {
public:
    void sortColors(vector<int>& nums) {
        for( int i = 0 ; i<size(nums);i++){
            for( int j = i+1; j<size(nums); j++){
                if(nums[j]<nums[i]){
                    swap(nums[i],nums[j]);
                }
            }
        }
    
    }
};