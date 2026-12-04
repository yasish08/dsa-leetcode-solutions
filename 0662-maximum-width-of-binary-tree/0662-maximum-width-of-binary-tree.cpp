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
    int widthOfBinaryTree(TreeNode* root) {
       long long maxi=0;
       if(root==NULL){
        return 0;
       }
       queue<pair<TreeNode*,unsigned long long>>q;
       q.push({root,0});
       while(!q.empty()){
        int size=q.size();
        long long start=0;
        long long last=0;
        for(int i=0;i<size;i++){
            TreeNode*node=q.front().first;
            unsigned long long ind=q.front().second;
            q.pop();
            if(i==0){
                start=ind;
            }
            if(i==size-1){
                last=ind;
            }
            if(node->left!=NULL){
                q.push({node->left,2*ind+1});
            }
            if(node->right!=NULL){
                q.push({node->right,2*ind+2});
            }
        }
        maxi=max(maxi,last-start+1);
       }
       return maxi;
    }
};