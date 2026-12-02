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
    void dfs(TreeNode*root,long long sum,int &cnt,int targetsum){
        if(root==NULL){
            return;
        }
        sum+=root->val;
        if(sum==targetsum){
            cnt++;
        }
        dfs(root->left,sum,cnt,targetsum);
        dfs(root->right,sum,cnt,targetsum);
    }
    int pathSum(TreeNode* root, int targetsum) {
        if(root==NULL){
            return 0;
        }
        int cnt=0;
        long long sum=0;
        dfs(root,sum,cnt,targetsum);
        cnt+=pathSum(root->left,targetsum);
        cnt+=pathSum(root->right,targetsum);
        return cnt;
    }
};