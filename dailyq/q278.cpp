// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i = 1 ;
        int l = n ;
        int mid = i +(l-i)/2;
        int ans = -1;
        while(i<=l){
            if(isBadVersion(mid)){
                ans = mid;
                l = mid-1;
                mid = i +(l-i)/2;
            }
            else{
                i = mid+1;
                mid = i +(l-i)/2;
            }
        } 

        return ans ;
    }
};