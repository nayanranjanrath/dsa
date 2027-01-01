class Solution {
public:
    string removeKdigits(string nums, int k) {
        string stk;
        for (char c : nums) {
            while (k > 0 && !stk.empty() && stk.back() > c) {
                stk.pop_back();
                k--;
            }
            stk.push_back(c);
        }
    
        stk.resize(stk.size() - k);
      
        int i = 0;
        while (i < stk.size() && stk[i] == '0') i++;
        return (i == stk.size()) ? "0" : stk.substr(i);
    }
};   