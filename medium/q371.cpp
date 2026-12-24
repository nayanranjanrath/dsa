class Solution {
public:
    int getSum(int a, int b) {
         int c; 
      while(b !=0 ) {
        c = (a&b);
        a = a ^ b;
        b = (c)<<1;
      }
      return a;
    }
};

// so here we are using bit wise operation for it.
// now we have to deal with carry and addition 
//  carry value can be obtain with the "and" operation  as 1 , 1 only gives the carry  1 .
//  and we have to sift it to the right as it is the carry .
//  and result of addition can be oprtain by using "xor" operation so we use it to get the resilt . 