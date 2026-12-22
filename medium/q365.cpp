class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        int gcd = 1;
        int small;
        if(x>y){
            small =y;
        }
        else{
            small = x;
        }
        for(int i = 2 ; i<=small;i++){
            if(x%i == 0 && y%i==0){
                gcd = i ;
            }
        }

        if(target%gcd ==0 && x+y >=target){
            return true;
        }
        return false;
    }
};


// Why the Set of Linear Combinations = Multiples of GCD
// Let's use a concrete example: a = 6, b = 4, so gcd(6, 4) = 2.

// Direction 1: Every linear combination is a multiple of the GCD
// This is the easy direction. Since gcd = 2 divides both 6 and 4:

// 6 = 2 × 3
// 4 = 2 × 2
// So any combination s·6 + t·4 becomes:

// s·(2×3) + t·(2×2) = 2·(3s + 2t)

// You can always factor out the 2. ⁠ The result is 2 times some integer — always a multiple of 2. You can never get an odd number.

// Intuition: You're stepping by 6s and 4s. Both steps are "built from" 2s, so no matter how you combine them, you're always on an even-numbered grid.