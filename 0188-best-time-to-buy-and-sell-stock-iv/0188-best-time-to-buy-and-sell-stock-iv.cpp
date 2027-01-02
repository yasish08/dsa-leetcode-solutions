class Solution {
public:
     int helper(vector<int>&prices,int buy,int i,int cap,vector<vector<vector<int>>>&dp){
        if(i==prices.size()||cap==0){
            return 0;
        }
        if(dp[i][buy][cap]!=-1){
            return dp[i][buy][cap];
        }
        if(buy==1){
            int purchase=-prices[i]+helper(prices,0,i+1,cap,dp);
            int skip=helper(prices,1,i+1,cap,dp);
            return dp[i][buy][cap]=max(purchase,skip);
        }
        else{
            int sell=prices[i]+helper(prices,1,i+1,cap-1,dp);
            int skip=helper(prices,0,i+1,cap,dp);
            return dp[i][buy][cap]=max(sell,skip);
        }
    }
    int maxProfit(int k, vector<int>& prices) {
        vector<vector<vector<int>>>dp(prices.size(),vector<vector<int>>(2,vector<int>(k+1,-1)));
        int buy=1;
       return helper(prices,buy,0,k,dp); 
    }
};