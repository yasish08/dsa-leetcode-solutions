class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        long long m=obstacleGrid.size();
        long long n=obstacleGrid[0].size();
        vector<long long>curr(n,0);
        vector<long long>next(n,0);
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                 long long right=0;
                 if(obstacleGrid[i][j]==1){
                    curr[j]=0;
                }
                else if(i==m-1&&j==n-1){
                    curr[j]=1;
                }
                else{
                    if(j+1<n){
                        right=curr[j+1];
                    }
                    curr[j]=right+next[j];
                }
            }
            next=curr;
        }
        return curr[0];
    }
};