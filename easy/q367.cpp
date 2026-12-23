class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num==1){
            return 1;
        }
        if(num == 4){
            return 1;
        }
        long long left = 1;
        long long right = left +(num - left)/2;

        while(left<=right){
            long long mid = left +(right - left)/2;
            long long curr = mid*mid;

            if(curr == num){
                return true ;
            }
            else if(curr>num){
                right = mid-1;
            }
            else{
                left = mid+1;
            }
        }
        return false;
    }
};