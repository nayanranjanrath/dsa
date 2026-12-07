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




//  better approch using the Floyd's cycle detection technique ( studied in the linked list cycle detection problem ) . we can use two pointer approach to detect the loop in the number sequence. if we reach 1 then it is happy number else if we reach a number that we have already seen then it is not a happy number.

class Solution {
public:
    int solve(int n) {
        int sum = 0;
        while (n > 0) {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }
        return sum;
    }

    bool isHappy(int n) {
        int slow = n, fast = n;
        do {
            slow = solve(slow);
            fast = solve(solve(fast));
        } while (slow != fast);
        return slow == 1;
    }
};   