class Solution {
public:
    int maximumWealth(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
        int maxcount = 0;
        for(int i=0;i<m;i++){
            int count = 0;
            for(int j=0;j<n;j++){
                count += arr[i][j];
                maxcount = max(maxcount,count);  
            }
        }
             return maxcount; 
    }
};