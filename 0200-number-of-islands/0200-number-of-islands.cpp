class Solution {
public:
    void dfs(vector<vector<char>>&grid,int row,int col){
        grid[row][col]=0;
        int n=grid.size();
        int m=grid[0].size();
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        for(int i=0;i<4;i++){
            int nr=row+dr[i];
            int nc=col+dc[i];
            if(nr>=0&&nr<n&&nc>=0&&nc<m){
                if(grid[nr][nc]=='1'){
                    dfs(grid,nr,nc);
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int cnt=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
               if(grid[i][j]=='1'){
                dfs(grid,i,j);
                cnt++;
               }
            }
        }
        return cnt;
    }
};