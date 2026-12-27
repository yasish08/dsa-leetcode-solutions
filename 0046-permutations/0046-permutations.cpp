class Solution {
public: 
    void help(vector<int>&nums,vector<int>&temp,vector<vector<int>>&ans,vector<bool>&vis){
        if(temp.size()==nums.size()){
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<nums.size();i++){
          if(!vis[i]){
            vis[i]=true;
            temp.push_back(nums[i]);
            help(nums,temp,ans,vis);
            temp.pop_back();
            vis[i]=false;
          }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        vector<bool>vis(nums.size());
        help(nums,temp,ans,vis);
        return ans;
    }
};