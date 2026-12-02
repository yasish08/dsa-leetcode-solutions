class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
       unordered_map<int,int>mp;
       long long maxi=0;
       long long sum=0;
       for(int i=0;i<k;i++){
        mp[nums[i]]++;
            sum+=nums[i];
            if(mp.size()==k){
                maxi=sum;
            }
       }
       for(int i=k;i<nums.size();i++){
        int outgoing=nums[i-k];
        mp[outgoing]--;
        if(mp[outgoing]==0){
            mp.erase(outgoing);
        }
        sum-=outgoing;
        mp[nums[i]]++;
            sum+=nums[i];
            if(mp.size()==k){
               maxi=max(maxi,sum);
            }
       }
       return maxi;
    }
};