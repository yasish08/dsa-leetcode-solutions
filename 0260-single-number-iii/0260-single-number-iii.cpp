class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unsigned int val=0;
        for(int i=0;i<nums.size();i++){
           val^=nums[i];
        }
        int a=0;
        int b=0;
        unsigned int mask=val&(-val);
        for(int i=0;i<nums.size();i++){
            if(nums[i]&mask){
               a^=nums[i];
            }
            else{
               b^=nums[i];
            }
        }
        return {min(a,b),max(a,b)};
    }
};