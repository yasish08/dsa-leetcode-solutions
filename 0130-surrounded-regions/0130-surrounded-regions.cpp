class Solution {
public:
    void dfs(vector<vector<char>>& board,int row,int col,vector<vector<int>>&vis){
        vis[row][col]=1;
        int n=board.size();
        int m=board[0].size();
        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};
        for(int i=0;i<4;i++){
            int nr=row+dr[i];
            int nc=col+dc[i];
            if(nr>=0&&nr<n&&nc>=0&&nc<m){
                if(board[nr][nc]=='O'&&!vis[nr][nc]){
                    dfs(board,nr,nc,vis);
                }
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        if(board.size()==0){
            return;
        }
        vector<vector<int>>vis(board.size(),vector<int>(board[0].size(),0));
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]=='O'&&!vis[i][j]){
                    if(i==0||i==board.size()-1||j==0||j==board[0].size()-1){
                        dfs(board,i,j,vis);
                    }
                }
            }
        }
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]=='O'&&!vis[i][j]){
                        board[i][j]='X';
                }
            }
        }
    }
};