class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum=0;
        int mini=INT_MAX;
        int j=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            while(sum>=target){
                mini=min(mini,i-j+1);
                sum-=nums[j];
                j++;
            }
        }
        if(mini==INT_MAX){
            return 0;
        }
        else{
            return mini;
        }
    }
};