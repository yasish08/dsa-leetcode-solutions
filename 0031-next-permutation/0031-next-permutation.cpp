class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int bp=-1;
       for(int i=arr.size()-2;i>=0;i--){
          if(arr[i]<arr[i+1]){
              bp=i;
              break;
          }
       } 
       if(bp==-1){
        reverse(arr.begin(),arr.end());
        return;
       }
       for(int i=arr.size()-1;i>bp;i--){
        if(arr[i]>arr[bp]){
            swap(arr[i],arr[bp]);
            break;
        }
       }
        reverse(arr.begin()+bp+1,arr.end());
    }
};