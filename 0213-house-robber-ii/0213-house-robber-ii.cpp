class Solution {
public:
    int helper(vector<int>&nums,int i,int end,vector<int>&dp){
       if(i>end){
        return 0;
       } 
       if(dp[i]!=-1){
        return dp[i];
       }
       int pick=nums[i]+helper(nums,i+2,end,dp);
       int notpick=helper(nums,i+1,end,dp);
       return dp[i]=max(pick,notpick);
    }
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
        vector<int>dp(nums.size()+1,-1);
        int a=helper(nums,0,nums.size()-2,dp);
        fill(dp.begin(),dp.end(),-1);
        int b=helper(nums,1,nums.size()-1,dp);
        return max(a,b);
    }
};