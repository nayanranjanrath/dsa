class Solution {
public:
    bool isUgly(int n) 
    {
        if (n <= 0) return false;

        while(n > 1)
        {
            if (n % 2 == 0){ n = n / 2;}
            else if (n % 3 == 0) {n = n / 3;}
            else if (n % 5 == 0) {n = n / 5;}
            else break;
        }

        return (n == 1);
    }
};

//  we have to check if the number is divisible by 2,3 and 5 and keep dividing it until we reach 1 or a number which is not divisible by any of these numbers.