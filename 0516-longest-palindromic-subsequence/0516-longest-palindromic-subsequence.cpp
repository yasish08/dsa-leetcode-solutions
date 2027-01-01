class Solution {
public:
    int helper(string &s,int i,int j,vector<vector<int>>&dp){
       if(i>j){
        return 0;
       }
       if(i==j){
        return 1;
       }
       if(dp[i][j]!=-1){
        return dp[i][j];
       }
       if(s[i]==s[j]){
        return dp[i][j]=2+helper(s,i+1,j-1,dp);
       }
       int skip1=helper(s,i+1,j,dp);
       int skip2=helper(s,i,j-1,dp);
       return dp[i][j]=max(skip1,skip2);
    }
    int longestPalindromeSubseq(string s) {
        vector<vector<int>>dp(s.size(),vector<int>(s.size(),-1));
        return helper(s,0,s.size()-1,dp);
    }
};