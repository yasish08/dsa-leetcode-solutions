class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
       vector<unordered_set<char>>row(9); 
       vector<unordered_set<char>>col(9); 
       vector<unordered_set<char>>boxes(9); 
       for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
           char nums=board[i][j];
           if(nums=='.'){
            continue;
           }
           int box=(i/3)*3+(j/3);
           if(row[i].count(nums)||col[j].count(nums)||boxes[box].count(nums)){
            return false;
           }
           row[i].insert(nums);
           col[j].insert(nums);
            boxes[box].insert(nums);
        }
       }
       return true;
    }
};