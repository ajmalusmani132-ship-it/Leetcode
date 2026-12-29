class Solution {
public:
    void setZeroes(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();
       vector<vector<int>> temp = arr;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(temp[i][j] == 0){
                    for(int k=0;k<m;k++){
                        arr[k][j] = 0;
                    }
                    for(int k=0;k<n;k++){
                        arr[i][k] = 0;
                }
            }
        }
    }

    }
};