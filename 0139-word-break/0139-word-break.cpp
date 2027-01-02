class Solution {
public:
    bool helper(string &s,unordered_set<string>&st,int i,vector<int>&dp){
        if(i==s.size()){
            return true;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        string word="";
        for(int j=i;j<s.size();j++){
           word+=s[j];
           if(st.find(word)!=st.end()){
            if(helper(s,st,j+1,dp)){
               return dp[i]=true;
            }
           }
        }
        return dp[i]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int>dp(s.size(),-1);
        unordered_set<string>st;
        for(string str:wordDict){
            st.insert(str);
        }
        return helper(s,st,0,dp);
    }
};