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
        int level=0;
        unordered_map<TreeNode*,TreeNode*>mp;
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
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
        }
        unordered_map<TreeNode*,bool>vis;
        q.push(target);
        vis[target]=true;
        while(!q.empty()){
            int size=q.size();
            if(level==k){
                break;
            }
            for(int i=0;i<size;i++){
                TreeNode*node=q.front();
                q.pop();
                if(node->left!=NULL&&vis[node->left]==false){
                    q.push(node->left);
                    vis[node->left]=true;
                }
                if(node->right!=NULL&&vis[node->right]==false){
                    q.push(node->right);
                    vis[node->right]=true;             
                }
                if(mp[node]!=NULL&&vis[mp[node]]==false){
                    q.push(mp[node]);
                    vis[mp[node]]=true;
                }
            }
            level++;
        }
        while(!q.empty()){
           ans.push_back(q.front()->val);
           q.pop();
        }
        return ans;
    }
};