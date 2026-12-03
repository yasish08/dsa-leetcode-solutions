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
    void serial(TreeNode* root,string &s){
       if(root==NULL){
        s+=",#";
        return;
       }
       s+=to_string(root->val)+",";
       serial(root->left,s);
       serial(root->right,s);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
       string s1="";
       string s2="";
       serial(p,s1);
       serial(q,s2);
       return s1==s2;
    }
};