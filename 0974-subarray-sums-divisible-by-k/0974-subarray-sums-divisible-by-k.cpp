class Solution {
public:
    //[0:1,4:1,0:2,5:2,1:1]
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int cnt=0;
        int prefix=0;
        mp[0]=1;
        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];
            int rem=prefix%k;
            if(rem<0){
                rem+=k;
            }
            cnt+=mp[rem];
            mp[rem]++;
        }
        return cnt;
    }
};