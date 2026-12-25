class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int prefixsum=0;
        int cnt=0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=0;i<nums.size();i++){
            prefixsum+=nums[i];
            int rem=prefixsum-k;
            if(mp.find(rem)!=mp.end()){
              cnt+=mp[rem];
            }
            mp[prefixsum]++;
        }
        return cnt;
    }
};