class Solution {
public:
    int help(vector<int>& nums, int target,int sum,int i){
        if(i==nums.size()){
            if(sum==target){
            return 1;
            }
            return 0;
        }
        int pick=help(nums,target,sum+nums[i],i+1);
        int notpick=help(nums,target,sum-nums[i],i+1);
        return pick+notpick;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum=0;
        int cnt=help(nums,target,sum,0);
        return cnt;
    }
};