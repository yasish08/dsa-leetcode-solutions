class Solution {
public:
    void helper(int n,int k,int i,vector<int>&temp,vector<vector<int>>&ans){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        if(i>n){
            return;
        }
        temp.push_back(i);
        helper(n,k,i+1,temp,ans);
        temp.pop_back();
        helper(n,k,i+1,temp,ans);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>temp;
        vector<vector<int>>ans;
       helper(n,k,1,temp,ans); 
       return ans;
    }
};