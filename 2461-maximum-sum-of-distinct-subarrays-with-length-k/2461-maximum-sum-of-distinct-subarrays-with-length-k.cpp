class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        long long sum=0;
        long long maxi=0;
        for(int i=0;i<k;i++){
          sum+=nums[i];
          mp[nums[i]]++;
        }
        if(mp.size()==k){
           maxi=max(maxi,sum);
        }
        for(int i=k;i<nums.size();i++){
            int out=nums[i-k];
            mp[out]--;
            if(mp[out]==0){
                mp.erase(out);
            }
            sum-=out;
            sum+=nums[i];
            mp[nums[i]]++;
            if(mp.size()==k){
                maxi=max(maxi,sum);
            }
        }
        return maxi;
    }
};