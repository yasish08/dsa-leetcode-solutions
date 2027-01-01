class Solution {
public: 
    int helper(string &str1,string &str2,int i,int j,vector<vector<int>>&dp){
        if(i==str1.size()||j==str2.size()){
            return 0;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(str1[i]==str2[j]){
            return dp[i][j]=1+helper(str1,str2,i+1,j+1,dp);
        }
        int skip1=helper(str1,str2,i,j+1,dp);
        int skip2=helper(str1,str2,i+1,j,dp);
        return dp[i][j]=max(skip1,skip2);
    }
    string shortestCommonSupersequence(string str1, string str2) {
       int i=0;
       int j=0;
       string ans="";
       vector<vector<int>>dp(str1.size(),vector<int>(str2.size(),-1));
       while(i<str1.size()&&j<str2.size()){
        if(str1[i]==str2[j]){
            ans+=str1[i];
            i++;
            j++;
        }
        else{
            int skip1=helper(str1,str2,i+1,j,dp);
            int skip2=helper(str1,str2,i,j+1,dp);
            if(skip2>skip1){
                ans+=str2[j];
                j++;
            }
            else{
                ans+=str1[i];
                i++;
            }
        }
       }
       while(i<str1.size()){
        ans+=str1[i];
        i++;
       }
       while(j<str2.size()){
        ans+=str2[j];
        j++;
       }
       return ans;
    }
};