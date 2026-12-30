class Solution {
public:
    int islandPerimeter(vector<vector<int>>& arr) {
        int m = arr.size();
        int n =arr[0].size();
        int count = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(arr[i][j] == 1){
                   count += 4;
                if(i>0 && arr[i-1][j] == 1)
                count -= 2;
                if(j>0 && arr[i][j-1])
                count -= 2;
                }
            }
        }
        return count;
    }
};