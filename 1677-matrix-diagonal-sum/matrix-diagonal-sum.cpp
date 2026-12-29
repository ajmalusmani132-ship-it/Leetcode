class Solution {
public:
    int diagonalSum(vector<vector<int>>& arr) {
        int n = arr.size();
        int sum = 0;

        for(int i=0; i<n; i++){
            sum += arr[i][i];
        }

        for(int i=0; i<n; i++){
            if(i != n-1-i){
                sum += arr[i][n-1-i];
            }
        }

        return sum;
    }
};