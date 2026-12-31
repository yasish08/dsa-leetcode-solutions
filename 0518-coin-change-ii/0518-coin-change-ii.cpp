class Solution {
public:
    int helper(int amount, vector<int>& coins,int i,vector<vector<int>>&dp){
        if(amount==0){
            return 1;
        }
        if(i==coins.size()){
            return 0;
        }
        if(dp[i][amount]!=-1){
            return dp[i][amount];
        }
        int pick=0;
        if(amount>=coins[i]){
            pick=helper(amount-coins[i],coins,i,dp);
        }
        int notpick=helper(amount,coins,i+1,dp);
        return dp[i][amount]=pick+notpick;
    }
    int change(int amount, vector<int>& coins) {
        vector<vector<int>>dp(coins.size(),vector<int>(amount+1,-1));
       return helper(amount,coins,0,dp); 
    }
};