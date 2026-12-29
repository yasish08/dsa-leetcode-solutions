class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
       vector<int>dp(nums.size()+2,0);
       for(int i=nums.size()-1;i>0;i--){
        int pick=nums[i]+dp[i+2];
        int notpick=dp[i+1];
        dp[i]=max(pick,notpick);
       }
       int a=dp[1];
       fill(dp.begin(),dp.end(),0);
       for(int i=nums.size()-2;i>=0;i--){
        int pick=nums[i]+dp[i+2];
        int notpick=dp[i+1];
        dp[i]=max(pick,notpick);
       }
       int b=dp[0];
       return max(a,b);
    }
};