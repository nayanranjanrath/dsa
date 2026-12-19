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


// another approch with O(n) time complexity and O(1) space complexity  

class Solution {
public:
    void sortColors(vector<int>& nums) {
   int low =0;
   int high = size(nums)-1;
   int mid = 0 ;
    while (mid <= high)
        if (nums[mid] == 0) swap(nums[mid++], nums[low++]);
        else if (nums[mid] == 1) mid++;
        else swap(nums[mid], nums[high--]);
}
};

// here we are taking the 3 pointer as min max and high .
// setting min and mid at the index 0 and max at the last index .
// checking the values if  they are 0  then swap with cuurent min value and inc the min , if 1 then inc the mid and if 2 then swap with max and dec the max.