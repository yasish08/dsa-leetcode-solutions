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
    TreeNode* helper(vector<int>& preorder, vector<int>&inorder,int start,int end,int &preindex){
        while(start>end){
            return NULL;
        }
        TreeNode*node=new TreeNode(preorder[preindex]);
        preindex++;
        int mid=0;
        for(int i=start;i<=end;i++){
            if(inorder[i]==node->val){
                mid=i;
                break;
            }
        }
        node->left=helper(preorder,inorder,start,mid-1,preindex);
        node->right=helper(preorder,inorder,mid+1,end,preindex);
        return node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preindex=0;
        int start=0;
        int end=inorder.size()-1;
        return helper(preorder,inorder,start,end,preindex);
    }
};