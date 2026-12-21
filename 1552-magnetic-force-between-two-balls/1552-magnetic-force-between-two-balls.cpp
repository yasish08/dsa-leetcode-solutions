class Solution {
public:
    int maxDistance(vector<int>& arr, int m) {
       sort(arr.begin(),arr.end());
       int low=1;
       int high=arr[arr.size()-1]-arr[0];
       int ans=0;
       while(low<=high){
        int mid=low+(high-low)/2;
        int last=arr[0];
        int balls=1;
        for(int i=1;i<arr.size();i++){
           if(arr[i]-last>=mid){
            last=arr[i];
            balls++;
           }
        }
        if(balls>=m){
            ans=mid;
            low=mid+1;
        }
        else{
            high=mid-1;
        }
       }
       return ans;
    }
};