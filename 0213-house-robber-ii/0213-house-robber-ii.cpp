class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
        int next1=0;
        int next2=0;
        for(int i=nums.size()-1;i>0;i--){
           int pick=nums[i]+next2;
           int notpick=next1;
           next2=next1;
           next1=max(pick,notpick);
        }
        int a=next1;
        next1=0;
        next2=0;
        for(int i=nums.size()-2;i>=0;i--){
           int pick=nums[i]+next2;
           int notpick=next1;
           next2=next1;
           next1=max(pick,notpick);
        }
        int b=next1;
        return max(a,b);   
    }
};