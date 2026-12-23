class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            int count =0;
            for(int j=0;j<n;j++){
                if(arr[i]>arr[j]){
                    count ++;
                }
               
            }
            ans.push_back(count);
        }
        return ans;
    }
};