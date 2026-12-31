class Solution {
public:
    bool helper(vector<int>& nums,int target,int i,vector<vector<int>>&dp){
        if(target==0){
            return true;
        }
        if(i==nums.size()){
            return false;
        }
        int pick=0;
        if(target>=nums[i]){
            pick=helper(nums,target-nums[i],i+1,dp);
        }
        if(dp[i][target]!=-1){
            return dp[i][target];
        }
        int notpick=helper(nums,target,i+1,dp);
        return dp[i][target]=pick||notpick;
    }
    bool canPartition(vector<int>& nums) {
        int totalsum=0;
        for(int i=0;i<nums.size();i++){
            totalsum+=nums[i];
        }
        int target=totalsum/2;
        vector<vector<int>>dp(nums.size(),vector<int>(target+1,-1));
        if(totalsum%2==1){
            return false;
        }
        return helper(nums,target,0,dp);
    }
};