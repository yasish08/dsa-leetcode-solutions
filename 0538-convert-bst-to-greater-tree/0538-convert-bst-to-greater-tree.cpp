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
    void inorder(TreeNode*root,vector<TreeNode*>&arr){
        if(root==NULL){
            return;
        }
        inorder(root->left,arr);
        arr.push_back(root);
        inorder(root->right,arr);
    }
    TreeNode* convertBST(TreeNode* root) {
        if(root==NULL){
            return NULL;
        }
        vector<TreeNode*>arr;
        vector<int>ans;
        inorder(root,arr);
        for(TreeNode* node:arr){
           ans.push_back(node->val);
        }
        vector<int>prefix(ans.size());
        prefix[ans.size()-1]=ans[ans.size()-1];
        for(int i=ans.size()-2;i>=0;i--){
            prefix[i]=prefix[i+1]+ans[i];
        }
        for(int i=0;i<prefix.size();i++){
            arr[i]->val=prefix[i];
        }
        return root;
    }
};