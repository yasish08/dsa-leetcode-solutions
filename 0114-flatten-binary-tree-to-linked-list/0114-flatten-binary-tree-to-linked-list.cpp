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
void dfs(TreeNode*root,vector<TreeNode*>&arr){
        if(root==NULL){
            return;
        }
        arr.push_back(root);
        dfs(root->left,arr);
        dfs(root->right,arr);
    }
    void flatten(TreeNode* root) {
        vector<TreeNode*>arr;
        dfs(root,arr);
        if(arr.size()==0){
            return;
        }
        for(int i=0;i<arr.size()-1;i++){
            arr[i]->left=NULL;
            arr[i]->right=arr[i+1];
        }
        arr[arr.size()-1]->left=NULL;
        arr[arr.size()-1]->right=NULL;
    }
};