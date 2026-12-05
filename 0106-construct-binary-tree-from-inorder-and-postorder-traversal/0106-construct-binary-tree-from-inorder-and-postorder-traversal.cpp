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
    TreeNode* helper(vector<int>& inorder, vector<int>& postorder,int start,int end,int &postind){
        if(start>end){
            return NULL;
        }
        TreeNode*node=new TreeNode(postorder[postind]);
        postind--;
        int mid=0;
        for(int i=start;i<=end;i++){
            if(inorder[i]==node->val){
               mid=i;
            }
        }
        node->right=helper(inorder,postorder,mid+1,end,postind);
        node->left=helper(inorder,postorder,start,mid-1,postind);
        return node;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int postind=postorder.size()-1;
        int start=0;
        int end=inorder.size()-1;
        return helper(inorder,postorder,start,end,postind);
    }
};