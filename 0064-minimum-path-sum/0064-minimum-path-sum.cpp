class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        long long mini=INT_MAX;
        long long m=grid.size();
        long long n=grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        mini=INT_MAX;
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                long long down=1e9;
                long long right=1e9;
                if(i==m-1&&j==n-1){
                  dp[i][j]=grid[i][j];
                }
                else{
                    if(i+1<m){
                        down=dp[i+1][j];
                    }
                    if(j+1<n){
                        right=dp[i][j+1];
                    }
                    dp[i][j]=grid[i][j]+min(down,right);
                }
            }
        }
        return dp[0][0];
    }
};