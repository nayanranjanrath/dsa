class Solution {
public:
    bool isPowerOfTwo(int n) {
        if ( n ==1){
            return true;
        }
        if( n %2 !=0){
            return false;
        }
        
        long long  temp =1;
        while(temp<=n ){
          temp =  temp *2;
            
            if(temp == n ){
                return true;
            }
        }
        return false;
    }
};