class Solution {
public:
void print(int x){
    cout<<x<<endl;
}
    int findDuplicate(vector<int>& arr) {
          int n = arr.size();
        sort(arr.begin(),arr.end());
        for(int i=0;i<n;i++){
            if(arr[i] == arr[i+1]){
             print(arr[i]);
             return arr[i];
            }
        }
        return -1;
    }
};