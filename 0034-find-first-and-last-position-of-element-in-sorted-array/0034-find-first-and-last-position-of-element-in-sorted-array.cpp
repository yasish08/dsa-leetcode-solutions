class Solution {
public:
    vector<int> searchRange(vector<int>& arr, int target) {
       int low=0;
       int high=arr.size()-1;
       int fir=-1;
       int last=arr.size();
       while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]>=target){
           fir=mid;
           high=mid-1;
        }
        else{
            low=mid+1;
        }
       }
       low=0;
       high=arr.size()-1;
        while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]>target){
           last=mid;
           high=mid-1;
        }
        else{
            low=mid+1;
        }
       }
       if(fir==-1||arr[fir]!=target){
        return {-1,-1};
       }
       return {fir,last-1};
    }
};