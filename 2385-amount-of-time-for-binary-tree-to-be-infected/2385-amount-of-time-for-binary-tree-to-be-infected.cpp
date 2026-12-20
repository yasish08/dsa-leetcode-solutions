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
    int amountOfTime(TreeNode* root, int start) {
       queue<TreeNode*>q;
       unordered_map<TreeNode*,TreeNode*>mp;
       if(root==NULL){
        return 0;
       }
       TreeNode* target=NULL;
       q.push(root);
       while(!q.empty()){
         TreeNode*node=q.front();
         if(node->val==start){
            target=node;
         }
         q.pop();
         if(node->left!=NULL){
            mp[node->left]=node;
            q.push(node->left);
         }
         if(node->right!=NULL){
            mp[node->right]=node;
            q.push(node->right);
         }
       }
       queue<TreeNode*>qq;
       unordered_map<TreeNode*,bool>vis;
    qq.push(target);
    vis[target]=true;
    int level=0;
       while(!qq.empty()){
        int size=qq.size();
        for(int i=0;i<size;i++){
            TreeNode*node=qq.front();
            qq.pop();
            if(node->left!=NULL &&!vis[node->left]){
                vis[node->left]=true;
                qq.push(node->left);
            }
            if(node->right!=NULL&&!vis[node->right]){
                vis[node->right]=true;
                qq.push(node->right);
            }
            if(mp[node]!=NULL&&!vis[mp[node]]){
                vis[mp[node]]=true;
                qq.push(mp[node]);
            }
        }
        if(!qq.empty()){
            level++;
        }
       }
       return level;
    }
};