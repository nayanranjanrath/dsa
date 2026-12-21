class Solution {
public:
    int integerBreak(int n) {
        int ans =0 ;
        if(n == 2){
            return 1;
        }
        if(n ==3){
            return 2;
        }
       int po = n/3;
       if(n%3 ==1){
        po--;
        ans = pow(3,po)*4;
       }
       else if( n%3 ==0){
        ans = pow(3,po);
       }
       else{
        ans= pow(3,po) * (n-(3*po));
       }

       

       

        return ans;
    }
};

// approch 2-----------------------------------------


class Solution {
public:
    int integerBreak(int n) {
      
        if (n == 2) return 1;
        if (n == 3) return 2;

        int ans = 1;

        
        while (n > 4) {
            ans *= 3;
            n -= 3;
        }

       
        ans *= n;
        return (int)ans;
    }
};


