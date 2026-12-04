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
   void helper(TreeNode*root,int targetSum,long long sum,int &cnt){
        if(root==NULL){
            return;
        }
        sum+=root->val;
        if(sum==targetSum){
            cnt++;
        }
        helper(root->left,targetSum,sum,cnt);
        helper(root->right,targetSum,sum,cnt);
    }
    int pathSum(TreeNode* root, int targetSum) {
        long long sum=0;
        int cnt=0;
        if(root==NULL){
            return 0;
        }
        helper(root,targetSum,sum,cnt);
        cnt+=pathSum(root->left,targetSum);
        cnt+=pathSum(root->right,targetSum);
        return cnt;
    }
};