class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,1e9));
        int mini=INT_MAX;
        for(int i=m-1;i>=0;i--){
           for(int j=n-1;j>=0;j--){
            int left=1e9;
            int right=1e9;
            int down=1e9;
            if(i==m-1){
                dp[i][j]=matrix[i][j];
            }
            else{
                if(j-1>=0&&i+1<m){
                  left=dp[i+1][j-1];
                }
                if(j+1<n&&i+1<m){
                  right=dp[i+1][j+1];
                }
                if(i+1<m){
                    down=dp[i+1][j];
                }
                dp[i][j]=matrix[i][j]+min({left,right,down});
            }
           }
        }
        for(int i=0;i<m;i++){
            mini=min(mini,dp[0][i]);
        }
        return mini;
    }
};