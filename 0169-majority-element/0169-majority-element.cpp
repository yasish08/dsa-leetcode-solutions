class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt=1;
        int num=nums[0];
        for(int i=1;i<nums.size();i++){
            if(cnt==0){
                cnt=1;
                num=nums[i];
            }
            else if(nums[i]==num){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        cnt=0;
        for(int i=0;i<nums.size();i++){
           if(nums[i]==num){
            cnt++;
           }
        }
        if(cnt>nums.size()/2){
          return num;  
        }
        return -1;
    }
};