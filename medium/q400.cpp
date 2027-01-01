class Solution {
public:
    int findNthDigit(int n) {
        long long i = 1;
        long long diff = 9;
        long long val = 1;
        if(n <= 9){
            return n;
        }
        while(n > diff * i){
            n = n - diff * i;
            diff = diff * 10;
            val = val * 10;
            i++;
        }
        long long remain = n % i;
        if(n < i){
            long long temp = i - n;
            while(temp > 0){
                val = val / 10;
                temp--;
            }
            return val % 10;
        }
        n = (n / i);
        if(remain == 0){
            n = n - 1;
        }
        val = val + n;
        if(remain == 0){
            return val % 10;
        }
        long long temp = i - remain;
        while(temp > 0){
            val = val / 10;
            temp--;
        }
        return val % 10;
    }
};   





//  clene code for this problem 

int findNthDigit(int n) {
    long long digitSize = 1, count = 9, start = 1;
    while (n > digitSize * count) {
        n -= digitSize * count;
        digitSize++;
        count *= 10;
        start *= 10;
    }
    long long num = start + (n - 1) / digitSize;
    int idx = (n - 1) % digitSize;
    return to_string(num)[idx] - '0'; // converted the number to string to get the nth element easyly 
}   