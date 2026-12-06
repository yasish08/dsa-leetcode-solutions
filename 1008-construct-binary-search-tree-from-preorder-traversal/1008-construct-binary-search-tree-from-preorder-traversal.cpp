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
    TreeNode* construct(TreeNode* root,int val){
        if(root==NULL){
            return new TreeNode(val);
        }
        if(root->val<val){
            root->right=construct(root->right,val);
        }
        if(root->val>val){
            root->left=construct(root->left,val);
        }
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode*root=NULL;
        for(int val:preorder){
           root=construct(root,val);
        }
        return root;
    }
};