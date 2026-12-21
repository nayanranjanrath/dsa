class Solution {
    private:
    vector<int> nextsmaller(vector<int>& heights,int n ){
        stack<int>s;
        vector<int>ans(n);                          
        s.push(-1);
        for(int i = n-1;i>=0;i--){                
            while(s.top() != -1 && heights[s.top()]>=heights[i]){
                s.pop();
            }
            ans[i] = (s.top()==-1) ? n : s.top(); 
            s.push(i);
        }

        return ans;
    }
    vector<int> prevsmaller(vector<int>& heights,int n ){
        stack<int>s;
        vector<int>ans(n);                        
        s.push(-1);
        for(int i = 0;i<n;i++){
            while(s.top() != -1 && heights[s.top()]>=heights[i]){
                s.pop();
            }
            ans[i]=s.top();
            s.push(i);
        }

        return ans;
    }
public:
    int largestRectangleArea(vector<int>& heights) {
         int n = heights.size();
        vector<int>next(n);
        int area =0;
        vector<int>prev(n);
       
        next = nextsmaller(heights,n);
        prev = prevsmaller(heights,n);
        for(int i = 0 ; i<n; i ++){
            int l = heights[i];
           
            int b = next[i]- prev[i]-1;
            int currarea = l*b;
            area = max(currarea,area);
        }
        return area;
    }
};   

// watch lecture 56 for full details 