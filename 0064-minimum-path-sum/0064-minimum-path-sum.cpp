class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        long long mini=INT_MAX;
        long long m=grid.size();
        long long n=grid[0].size();
        vector<int>curr(n,1e9);
        vector<int>next(n,1e9);
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                int right=1e9;
                if(i==m-1&&j==n-1){
                  curr[j]=grid[i][j];
                }
                else{
                    if(j+1<n){
                      right=curr[j+1];
                    }
                    curr[j]=grid[i][j]+min(right,next[j]);
                }
            }
            next=curr;
        }
        return curr[0];
    }
};