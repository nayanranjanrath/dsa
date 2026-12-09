class Solution {
    private:
   vector<int> solve( vector<int>n){
        vector<int> ans;
        ans.push_back(1);
        for( int i =0 ;i<size(n);i++){
          
           if(i+1<size(n)){ int temp = n[i]+n[i+1];
            ans.push_back(temp);}

        }
        ans.push_back(1);
        return ans;
    }
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        int i =0;
        while(i<numRows){
            if(i ==0){
                ans.push_back({1});
                i++;
                continue;
            }
            ans.push_back(solve(ans[i-1]));
            i++;
        }

        return ans ;
    }
};