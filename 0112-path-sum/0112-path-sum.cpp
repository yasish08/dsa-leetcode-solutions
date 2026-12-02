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
    bool dfs(TreeNode* root,int sum,int targetsum){
        if(root==NULL){
            return false;
        }
        sum+=root->val;
        if(root->left==NULL&&root->right==NULL)
        if(sum==targetsum){
            return true;
        }
        return dfs(root->left,sum,targetsum)||dfs(root->right,sum,targetsum);
    }
    bool hasPathSum(TreeNode* root, int targetsum) {
        if(root==NULL){
            return false;
        }
        int sum=0;
        return dfs(root,sum,targetsum);
    }
};