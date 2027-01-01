class Solution {
public:
    int help(string &word1,string &word2,int i,int j,vector<vector<int>>&dp){
        if(i==word1.size()){
          return word2.size() - j;
        }
        if(j==word2.size()){
          return word1.size() - i;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(word1[i]==word2[j]){
           return help(word1,word2,i+1,j+1,dp);
        }
        int replace=1+help(word1,word2,i+1,j+1,dp);
        int deletion=1+help(word1,word2,i+1,j,dp);
        int insertion=1+help(word1,word2,i,j+1,dp);
        return dp[i][j]=min({insertion, deletion, replace});
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>>dp(word1.size(),vector<int>(word2.size(),-1));
       return help(word1,word2,0,0,dp);
    }
};