class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalsum=0;
        for(int i=0;i<nums.size();i++){
          totalsum+=nums[i];
        }
        int mini=INT_MAX;
        int sum=0;
        for(int i=0;i<nums.size();i++){
          if(sum>0){
            sum=0;
          }
          sum+=nums[i];
          mini=min(mini,sum);
        }
        int maxi=INT_MIN;
        sum=0;
        for(int i=0;i<nums.size();i++){
            if(sum<0){
                sum=0;
            }
            sum+=nums[i];
            maxi=max(maxi,sum);
        }
        if(maxi<0){
            return maxi;
        }
        return max(maxi,totalsum-mini);
    }
};