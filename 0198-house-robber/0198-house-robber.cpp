class Solution {
public:
    int rob(vector<int>& nums) {
        int next2=0;
        int next1=0;
        for(int i=nums.size()-1;i>=0;i--){
          int pick=nums[i]+next2;
          int notpick=next1;
          next2=next1;
          next1=max(pick,notpick);
        }
        return next1;
    }
};