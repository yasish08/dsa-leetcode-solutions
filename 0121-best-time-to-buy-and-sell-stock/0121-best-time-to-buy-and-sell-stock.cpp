class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int maxi=0;
        int i=0;
        int profit=0;
        for(int j=i+1;j<arr.size();j++){
            if(arr[j]<arr[i]){
                i=j;
            }
            profit=arr[j]-arr[i];
            maxi=max(maxi,profit);
        }
        return maxi;
    }
};