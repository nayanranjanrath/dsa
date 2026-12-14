class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> temp ;
        for( int i =0 ; i<nums.size();i++){
            if( temp.contains(nums[i])){
                return 1;
            }
            temp.insert(nums[i]);
        }
        return 0;
    }
};