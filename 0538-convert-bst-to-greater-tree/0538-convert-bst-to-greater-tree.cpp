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
    //[0,1,2,3,4,5,6,7,8]
    void inorder(TreeNode*root,vector<TreeNode*>&ans){
       if(root==NULL){
        return;
       }
       inorder(root->left,ans);
       ans.push_back(root);
       inorder(root->right,ans);
    }
    TreeNode* convertBST(TreeNode* root) {
        if(root==NULL){
            return NULL;
        }
        vector<TreeNode*>ans;
        inorder(root,ans);
        vector<int>prefix(ans.size());
        prefix[ans.size()-1]=ans[ans.size()-1]->val;
        for(int i=ans.size()-2;i>=0;i--){
            prefix[i]=prefix[i+1]+ans[i]->val;
        }
        for(int i=0;i<ans.size();i++){
            ans[i]->val=prefix[i];
        }
        return root;
    }
};