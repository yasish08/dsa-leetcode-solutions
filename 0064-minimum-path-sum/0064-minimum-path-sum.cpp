class Solution {
public:
    int helper(vector<vector<int>>& grid,int &mini,int i,int j,int m,int n,vector<vector<int>>&dp){
       if(i>m-1||j>n-1){
        return 1e9;
       }
       if(i==m-1&&j==n-1){
        return grid[m-1][n-1];
       }
       if(dp[i][j]!=-1){
        return dp[i][j];
       }
       return dp[i][j]=grid[i][j]+min(helper(grid,mini,i+1,j,m,n,dp),helper(grid,mini,i,j+1,m,n,dp));
    }
    int minPathSum(vector<vector<int>>& grid) {
        int mini=INT_MAX;
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return helper(grid,mini,0,0,m,n,dp);
    }
};