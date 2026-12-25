class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int j=0;
        int maxi=0;
        for(int i=j+1;i<arr.size();i++){
           if(arr[j]>arr[i]){
            j=i;
           }
           int profit=arr[i]-arr[j];
           maxi=max(maxi,profit);
        }
        return maxi;
    }
};