class Solution {
public: 
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        long long m=obstacleGrid.size();
        long long n=obstacleGrid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                if(obstacleGrid[i][j]==1){
                    dp[i][j]=0;
                }
                else if(i==m-1&&j==n-1){
                    dp[i][j]=1;
                }
               else{
                long long down=0;
                long long right=0;
                if(i+1<m){
                    down=dp[i+1][j];
                }
                if(j+1<n){
                    right=dp[i][j+1];
                }
                dp[i][j]=down+right;
               }
            }
        }
        return dp[0][0];
    }
};