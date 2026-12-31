class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int val1 =edges[0][0] ;
        int val2=edges[0][1];
        for(int i = 1 ; i<size(edges);i++){
            int curr1 = edges[i][0];
            int curr2 = edges[i][1];
            if(val1 != curr1 && val1 != curr2){
                val1 = -1;
                return  val2;
            }
            if(val2 != curr1 && val2 != curr2){
                val2 = -1;
                return val1;
            }

        }

        return -1;
    }
};