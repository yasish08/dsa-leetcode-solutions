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
    void serialize(TreeNode*root,string &s){
        if(root==NULL){
            s+=",#";
            return;
        }
        s+=','+to_string(root->val);
        serialize(root->left,s);
        serialize(root->right,s);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p==NULL&&q==NULL){
            return true;
        }
        if(p==NULL||q==NULL){
            return false;
        }
        string s1;
        string s2;
        serialize(p,s1);
        serialize(q,s2);
        if(s1==s2){
            return true;
        }
        return false;
    }
};