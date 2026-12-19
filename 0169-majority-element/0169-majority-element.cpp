class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=1;
        int candidate=nums[0];
        for(int i=1;i<nums.size();i++){
            if(cnt==0){
                cnt=1;
                candidate=nums[i];
            }
            else if(nums[i]==candidate){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        int cntt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==candidate){
                cntt++;
            }
        }
        if(cntt>nums.size()/2){
            return candidate;
        }
        return -1;
    }
};