class Solution {
public:
    void helper(int n,int k,int i,vector<vector<int>>&ans,vector<int>&temp,int target){
        if(target==0&&temp.size()==k){
            ans.push_back(temp);
            return;
        }
        if(i>9){
            return;
        }
        if(target>=i&&temp.size()<k){
            temp.push_back(i);
            helper(n,k,i+1,ans,temp,target-i);
            temp.pop_back();
        }
        helper(n,k,i+1,ans,temp,target);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>ans;
        vector<int>temp;
        int target=n;
        helper(n,k,1,ans,temp,target);
        return ans;
    }
};