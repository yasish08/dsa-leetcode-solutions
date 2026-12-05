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
    TreeNode* helper(vector<int>&preorder,vector<int>&postorder,int start,int end,int &preindex,unordered_map<int,int>&mp){
        if(start>end){
            return NULL;
        }
        TreeNode*node=new TreeNode(preorder[preindex]);
        preindex++;
        if(start==end){
            return node;
        }
        int mid=mp[preorder[preindex]];
        node->left=helper(preorder,postorder,start,mid,preindex,mp);
        node->right=helper(preorder,postorder,mid+1,end-1,preindex,mp);
        return node;
    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        unordered_map<int,int>mp;
        int preind=0;
        int start=0;
        int end=postorder.size()-1;
        for(int i=0;i<postorder.size();i++){
            mp[postorder[i]]=i;
        }
        return helper(preorder,postorder,start,end,preind,mp);
    }
};