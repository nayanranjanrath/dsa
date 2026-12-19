class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
     int n = size(s);
     string a ="";
     int i = 0;
     int k = 0 ;
     while (i<n && k <size(words)){
        a += words[k];
         i += size(words[k]);
         k++;
     }   
        if(size(a)!=n){
            return false;
        }

     for( int i =0 ; i < size(s); i++){
        if ( s[i]!=a[i]){
                return false;
        }
     }
     return true ;
    }
};