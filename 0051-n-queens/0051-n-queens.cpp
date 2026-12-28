class Solution {
public:
    bool issafe(vector<string>&board,int row,int col,int n){
       for(int i=row-1;i>=0;i--){
        if(board[i][col]=='Q'){
            return false;
        }
       } 
       for(int i=row-1,j=col-1;i>=0&&j>=0;i--,j--){
        if(board[i][j]=='Q'){
            return false;
        }
       }
       for(int i=row-1,j=col+1;i>=0&&j<n;i--,j++){
        if(board[i][j]=='Q'){
            return false;
        }
       }
       return true;
    }
    void helper(vector<string>&board,vector<vector<string>>&ans,int row){
        int n=board.size();
        int m=board[0].size();
        if(row==n){
            ans.push_back(board);
            return;
        }
        for(int col=0;col<m;col++){
            if(issafe(board,row,col,n)){
                board[row][col]='Q';
                helper(board,ans,row+1);
                board[row][col]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
      vector<vector<string>>ans;
      vector<string>board(n,string(n,'.'));
      int row=0;
      helper(board,ans,row); 
      return ans; 
    }
};