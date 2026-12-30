class Solution {
public:
    int helper(vector<vector<int>>&matrix,int m,int n,int i,int j,int mini,vector<vector<int>>&dp){
        if(j<0||j>=n){
            return 1e9;
        }
        if(i==m-1){
            return matrix[i][j];
        }
        if(dp[i][j]!=1e9){
            return dp[i][j];
        }
        return dp[i][j]=matrix[i][j]+min({helper(matrix,m,n,i+1,j-1,mini,dp),helper(matrix,m,n,i+1,j,mini,dp),helper(matrix,m,n,i+1,j+1,mini,dp)});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,1e9));
        int mini=INT_MAX;
        for(int i=0;i<m;i++){
            mini=min(mini,helper(matrix,m,n,0,i,mini,dp));
        }
        return mini;
    }
};