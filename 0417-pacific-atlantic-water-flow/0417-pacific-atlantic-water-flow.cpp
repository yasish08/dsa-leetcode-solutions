class Solution {
public:
    void dfs1(vector<vector<int>>&heights,vector<vector<int>>&pacific,int row,int col){
        int n=heights.size();
        int m=heights[0].size();
        pacific[row][col]=1;
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        for(int i=0;i<4;i++){
            int nr=row+dr[i];
            int nc=col+dc[i];
            if(nr<n&&nr>=0&&nc<m&&nc>=0){
                if(heights[nr][nc]>=heights[row][col]&&!pacific[nr][nc]){
                    dfs1(heights,pacific,nr,nc);
                }
            }
        }
    }
    void dfs2(vector<vector<int>>&heights,vector<vector<int>>&atlantic,int row,int col){
       int n=heights.size();
        int m=heights[0].size();
        atlantic[row][col]=1;
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        for(int i=0;i<4;i++){
            int nr=row+dr[i];
            int nc=col+dc[i];
            if(nr<n&&nr>=0&&nc<m&&nc>=0){
                if(heights[nr][nc]>=heights[row][col]&&!atlantic[nr][nc]){
                    dfs2(heights,atlantic,nr,nc);
                }
            }
        } 
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>>pacific(n,vector<int>(m));
        vector<vector<int>>atlantic(n,vector<int>(m));
        vector<vector<int>>ans;
        for(int i=0;i<heights.size();i++){
            for(int j=0;j<heights[0].size();j++){
                if(i==0||j==0){
                    dfs1(heights,pacific,i,j);
                }
                if(i==n-1||j==m-1){
                    dfs2(heights,atlantic,i,j);
                }
            }
        }
        for(int i=0;i<pacific.size();i++){
            for(int j=0;j<pacific[0].size();j++){
               if(pacific[i][j]==1&&atlantic[i][j]==1){
                ans.push_back({i,j});
               }
            }
        }
        return ans;
    }
};