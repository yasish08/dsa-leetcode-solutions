class Solution {
public:
    int helper(vector<int>&prices,int i,int buy,vector<vector<int>>&dp){
       if(i==prices.size()){
        return 0;
       }
       if(dp[i][buy]!=-1){
        return dp[i][buy];
       }
       if(buy==1){
        int purchase=-prices[i]+helper(prices,i+1,0,dp);
        int skip=helper(prices,i+1,1,dp);
        return dp[i][buy]=max(purchase,skip);
       }
       else{
         int sell=prices[i]+helper(prices,i+1,1,dp);
         int skip=helper(prices,i+1,0,dp);
         return dp[i][buy]=max(sell,skip);
       }
    }
    int maxProfit(vector<int>& prices) {
        vector<vector<int>>dp(prices.size(),vector<int>(2,-1));
       int buy=1;
       return helper(prices,0,buy,dp);
    }
};