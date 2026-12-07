class Solution {
public:
    void dfs(vector<vector<int>>&grid,int row,int col,int &cnt){
        int n=grid.size();
       int m=grid[0].size();
       grid[row][col]=0;
       cnt++;
       int dr[]={-1,1,0,0};
       int dc[]={0,0,-1,1};
       for(int i=0;i<4;i++){
           int nr=row-dr[i];
           int nc=col-dc[i];
           if(nr>=0&&nr<n&&nc>=0&&nc<m){
               if(grid[nr][nc]==1){
                   dfs(grid,nr,nc,cnt);
               }
           }
       } 
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxi=0;
        int cnt=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    dfs(grid,i,j,cnt);
                    maxi=max(maxi,cnt);
                    cnt=0;
                }
            }
        }
        return maxi;
    }
};