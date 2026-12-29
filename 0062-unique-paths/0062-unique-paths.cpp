class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int>curr(n,0);
        vector<int>next(n,0);
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
               if(i==m-1||j==n-1){
                curr[j]=1;
               }
               else{
                curr[j]=curr[j+1]+next[j];
               }
            }
            next=curr;
        }
        return curr[0];
    }
};