class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int prefixsum=0;
        int maxi=0;
        unordered_map<int,int>mp;
        mp[0]=-1;
        for(int i=0;i<nums.size();i++){
           if(nums[i]==0){
            prefixsum+=-1;
           }
           else{
            prefixsum+=1;
           }
           if(mp.find(prefixsum)!=mp.end()){
              maxi=max(maxi,i-mp[prefixsum]);
           }
           else{
             mp[prefixsum]=i;
           }
        }
        return maxi;
    }
};