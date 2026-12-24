class Solution {
public:
    int mod = 1337;
    int power(int a , int b){
        int ans =1;
        a = a % mod;
        for(int i =0;i<b;i++){
            ans = (ans * a) % mod;
        }
        return ans;
    }

    int superPow(int a, vector<int>& b) {
        int ans = 1;
        for(int digit:b){
            ans = (power(ans,10) * power(a , digit)) % mod;
        }
        return ans;
    }
};

// here what we do is we are bracking the b .
//  instade of breaking from right to left to get a number like  k*10+digit. we are doing opposite
// we are breaking from left to right for example 
// Dry run: a = 2, b = {3, 5, 6} → compute 2³⁵⁶ mod 1337



// Step	  digit 	Prefix becomes	  Computation	                                   ans
// init	    —	     0	                  — 	                                     1 (= 2⁰)
// 1	    3	      3             1¹⁰ × 2³ = 1 × 8	                              8 (= 2³)
// 2	    5	      35	        8¹⁰ × 2⁵ = 1135 × 32 = 36320 % 1337   	         221 (= 2³⁵)