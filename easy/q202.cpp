class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> seen;
        int temp = n;
        while (temp != 1) {
            if (seen.count(temp)) return false; 
            seen.insert(temp);
            int sum = 0;
            while (temp > 0) {
                int digit = temp % 10;
                temp = temp / 10;
                sum += digit * digit;
            }
            temp = sum;
        }
        return true;
    }
};   

// we use list here cause with simple digit division we may set the 100 , 10 kind of number as unhappy . like if we do a if else to get the number is one bit ore not like num%10 ==0 then number like 100 also returns false but it is happy number . so we use list to store the digits and then sum the square of digits .
//  so we use a list to store the digits and then sum the square of digits. then if numbe repet we can detect the loop and return false 