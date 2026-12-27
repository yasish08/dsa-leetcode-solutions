class Solution {
public:
    void helper(vector<int>&nums,vector<int>&temp,vector<vector<int>>&ans,unordered_map<int,int>&freq){
        if(temp.size()==nums.size()){
            ans.push_back(temp);
            return;
        }
        for(auto &it:freq){
            if(it.second>0){
               it.second--;
               temp.push_back(it.first);
               helper(nums,temp,ans,freq);
               temp.pop_back();
               it.second++;
            }
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        unordered_map<int,int>freq;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        helper(nums,temp,ans,freq);
        return ans;
    }
};