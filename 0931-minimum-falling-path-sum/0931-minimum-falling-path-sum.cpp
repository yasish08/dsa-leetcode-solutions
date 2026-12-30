class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>curr(n,1e9);
        vector<int>next(n,1e9);
        int mini=INT_MAX;
        for(int i=m-1;i>=0;i--){
           for(int j=n-1;j>=0;j--){
            int left=1e9;
            int right=1e9;
            int down=1e9;
            if(i==m-1){
                curr[j]=matrix[i][j];
            }
            else{
                if(j-1>=0){
                  left=next[j-1];
                }
                if(j+1<n){
                    right=next[j+1];
                }
                if(i+1<m){
                    down=next[j];
                }
                curr[j]=matrix[i][j]+min({left,right,down});
            }
           }
           next=curr;
        }
        for(int i=0;i<m;i++){
            mini=min(mini,curr[i]);
        }
        return mini;
    }
};