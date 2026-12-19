/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
 
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int>ans;
        if(root==NULL){
            return {};
        }
       queue<TreeNode*>q;
       q.push(root);
       unordered_map<TreeNode*,TreeNode*>mp;
       while(!q.empty()){
          TreeNode*node=q.front();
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
       if(target==NULL){
          return {};
       }
       qq.push(target);
       unordered_map<TreeNode*,bool>vis;
       vis[target]=true;
       int level=0;
       while(!qq.empty()){
         int size=qq.size();
         if(level==k){
            break;
         }
         for(int i=0;i<size;i++){
            TreeNode*node=qq.front();
            qq.pop();
            if(node->left!=NULL&&vis[node->left]==false){
                vis[node->left]=true;
                qq.push(node->left);
            }
            if(node->right!=NULL&&vis[node->right]==false){
                vis[node->right]=true;
                qq.push(node->right);
            }
            if(mp[node]!=NULL&&vis[mp[node]]==false){
                vis[mp[node]]=true;
                qq.push(mp[node]);
            }
         }
         level++;
       }
       while(!qq.empty()){
        ans.push_back(qq.front()->val);
        qq.pop();
       }
       return ans;
    }
};