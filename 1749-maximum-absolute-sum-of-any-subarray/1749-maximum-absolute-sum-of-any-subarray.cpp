class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int ans=0;
        int maxsum=nums[0];
        int minsum=nums[0];
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            maxsum=max(maxsum,sum);
            if(sum<0){
                sum=0;
            }
        }
        sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            minsum=min(minsum,sum);
            if(sum>0){
                sum=0;
            }
        }
        ans=max(ans,max(maxsum,abs(minsum)));
        return ans;
    }
};