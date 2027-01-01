class Solution {
public:
    int helper(string &word1, string &word2,int i,int j,vector<vector<int>>&dp){
       if(i==word1.size()||j==word2.size()){
        return 0;
       }
       if(dp[i][j]!=-1){
        return dp[i][j];
       }
       if(word1[i]==word2[j]){
        return dp[i][j]=1+helper(word1,word2,i+1,j+1,dp);
       }
       int skip1=helper(word1,word2,i+1,j,dp);
       int skip2=helper(word1,word2,i,j+1,dp);
       return dp[i][j]=max(skip1,skip2);
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>>dp(word1.size(),vector<int>(word2.size(),-1));
        return ((word1.size()+word2.size())-2*helper(word1,word2,0,0,dp));
    }
};