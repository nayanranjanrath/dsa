class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        vector<int> temp;   // stores [value, freq, value, freq, ...]
        vector<int> ans;

        int curr = nums[0];
        int fre = 1;

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] == curr) {
                fre++;
            } else {
                temp.push_back(curr);
                temp.push_back(fre);
                fre = 1;
                curr = nums[i];
            }
        }
        //  push the last group
        temp.push_back(curr);
        temp.push_back(fre);

        
        while (k > 0) {
            int maxIdx = 1;  
            for (int i = 3; i < temp.size(); i += 2) {
                if (temp[i] > temp[maxIdx]) {
                    maxIdx = i;
                }
            }
            ans.push_back(temp[maxIdx - 1]);
            temp.erase(temp.begin() + maxIdx);
            temp.erase(temp.begin() + maxIdx - 1);
            k--;
        }
        return ans;
    }
};   


// 