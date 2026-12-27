class Solution {
public:
    void helper(vector<int>& candidates,int target,int i,vector<int>&temp,vector<vector<int>>&ans){
        if(target==0){
            ans.push_back(temp);
            return;
        }
        if(i==candidates.size()){
           return; 
        }
        if(target>=candidates[i]){
            temp.push_back(candidates[i]);
            helper(candidates,target-candidates[i],i,temp,ans);
            temp.pop_back();
        }
        helper(candidates,target,i+1,temp,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>temp;
        vector<vector<int>>ans;
        helper(candidates,target,0,temp,ans);
        return ans;
    }
};