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

// easy and better approch 
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int n = nums.size();
        int tsum = (n*(n+1))/2;
       int csum =0;
       for( int i = 0 ; i<size(nums);i++){
        csum += nums[i];
       }
       return tsum -csum ;
        
    }
}; 

