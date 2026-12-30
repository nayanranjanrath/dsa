class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> dist;
        for (int i = 0; i < arr.size(); i++) {
            int cnt = 0;
            for (int j = 0; j < arr.size(); j++) {
                if (i != j && arr[i] == arr[j]) {
                    cnt++;
                    break; 
                }
            }
            if (cnt == 0)
                dist.push_back(arr[i]);
        }
        if ((int)dist.size() < k)
            return "";
        return dist[k - 1];
    }
};   