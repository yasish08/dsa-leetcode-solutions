class Solution {
public:
    void helper(vector<int>& nums,vector<vector<int>>&ans,vector<int>&temp,int i){
        if(i>=nums.size()){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[i]);
        helper(nums,ans,temp,i+1);
        temp.pop_back();
        while(i+1<nums.size()&&nums[i]==nums[i+1]){
            i++;
        }
        helper(nums,ans,temp,i+1);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        vector<int>temp;
        helper(nums,ans,temp,0);
        return ans;
    }
};