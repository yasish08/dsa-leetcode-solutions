class Solution {
public:
    int helper(vector<int>& coins, int amount,int i,vector<vector<int>>&dp){
        if(amount==0){
            return 0 ;
        }
        if(i==coins.size()){
            return 1e9;
        }
        if(dp[i][amount]!=-1){
          return dp[i][amount];  
        }
        int pick=1e9;
        if(amount>=coins[i]){
            pick=1+helper(coins,amount-coins[i],i,dp);
        }
        int notpick=helper(coins,amount,i+1,dp);
        return dp[i][amount]=min(pick,notpick);
    }
    int coinChange(vector<int>& coins, int amount) {
      vector<vector<int>> dp(coins.size(),vector<int>(amount+1,-1));
      int ans=helper(coins,amount,0,dp);  
      if(ans >= 1e9){
        return -1;
      }
      return ans;

    }
};