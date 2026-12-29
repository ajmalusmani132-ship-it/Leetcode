class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& arr) {
        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){

                if(arr[i][j] == '.'){
                    continue;
                }

                // Row check
                for(int k = 0; k < 9; k++){
                    if(k != j && arr[i][k] == arr[i][j]){
                        return false;
                    }
                }

                // Column check
                for(int k = 0; k < 9; k++){
                    if(k != i && arr[k][j] == arr[i][j]){
                        return false;
                    }
                }

                // 3x3 box check
                int sr = (i / 3) * 3;
                int sc = (j / 3) * 3;

                for(int r = sr; r < sr + 3; r++){
                    for(int c = sc; c < sc + 3; c++){
                        if((r != i || c != j) &&
                            arr[r][c] == arr[i][j]){
                            return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};