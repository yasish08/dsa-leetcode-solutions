class Solution {
public:
     int helper(vector<int> &arr,int i,int j,vector<vector<int>>&dp){
        if(i>j){
            return 0;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int maxi=INT_MIN;
        for(int k=i;k<=j;k++){
            int left=helper(arr,i,k-1,dp);
            int right=helper(arr,k+1,j,dp);
            int cost=left+right+arr[i-1]*arr[k]*arr[j+1];
            maxi=max(maxi,cost);
        }
        return dp[i][j]=maxi;
    }
    int maxCoins(vector<int>& arr) {
        arr.insert(arr.begin(),1);
        arr.push_back(1);
        vector<vector<int>>dp(arr.size(),vector<int>(arr.size(),-1));
        return helper(arr,1,arr.size()-2,dp);
    }
};