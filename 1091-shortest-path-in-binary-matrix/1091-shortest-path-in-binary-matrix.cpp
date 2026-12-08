class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(grid.size()==0){
            return 0;
        }
        queue<pair<int,int>>q;
         vector<vector<int>>vis(n,vector<int>(m,0));
        if(grid[0][0]==0){
            q.push({0,0});
            vis[0][0]=1;
        }
        else{
            return -1;
        }
        int dist=1;
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                int row=q.front().first;
                int col=q.front().second;
                q.pop();
                   if(row==n-1&&col==m-1){
                    return dist;
                   }
                int dr[]={-1,-1,-1,0,0,1,1,1};
                int dc[]={-1,0,1,-1,1,-1,0,1};
                for(int i=0;i<8;i++){
                    int nr=row+dr[i];
                    int nc=col+dc[i];
                    if(nr>=0&&nr<n&&nc>=0&&nc<m){
                        if(grid[nr][nc]==0&&!vis[nr][nc]){
                            vis[nr][nc]=1;
                           q.push({nr,nc});
                        }
                    }
                }
            }
            dist++;
        }
        return -1;
    }
};