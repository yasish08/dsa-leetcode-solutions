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
            helper(candidates,target-candidates[i],i+1,temp,ans);
            temp.pop_back();
        }
        while(i+1<candidates.size()&&candidates[i]==candidates[i+1]){
            i++;
        }
        helper(candidates,target,i+1,temp,ans);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int>temp;
        vector<vector<int>>ans;
        helper(candidates,target,0,temp,ans);
        return ans;
    }
};