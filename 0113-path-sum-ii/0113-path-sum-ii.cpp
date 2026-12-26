/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public: 
    void dfs(TreeNode* root, int target,int sum,vector<int>&temp,vector<vector<int>>&ans){
        if(root==NULL){
            return;
        }
        sum+=root->val;
        temp.push_back(root->val);
        if(root->left==NULL&&root->right==NULL){
            if(sum==target){
                ans.push_back(temp);
            }
        }
        dfs(root->left,target,sum,temp,ans);
        dfs(root->right,target,sum,temp,ans);
        temp.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int target) {
        if(root==NULL){
            return {};
        }
        vector<vector<int>>ans;
        vector<int>temp;
        int sum=0;
        dfs(root,target,sum,temp,ans);
        return ans;
    }
};