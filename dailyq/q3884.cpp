class Solution {
public:
    int firstMatchingIndex(string s) {
        int ans = -1;

        int i = 0;
        int j = size(s)-1;

        while( j>=i){
            if( s[i]==s[j]){
                ans = i;
                break ;
            }
            i++;
            j--;
        }


        return ans ;
    }
};