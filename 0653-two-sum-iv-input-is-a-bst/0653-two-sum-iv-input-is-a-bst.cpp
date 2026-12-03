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
    void dfs(TreeNode*root,vector<int>&arr){
        if(root==NULL){
            return;
        }
        dfs(root->left,arr);
        arr.push_back(root->val);
        dfs(root->right,arr);

    }
    bool findTarget(TreeNode* root, int k) {
        if(root==NULL){
            return false;
        }
        vector<int>arr;
        dfs(root,arr);
        int low=0;
        int high=arr.size()-1;
        while(low<high){
            if(arr[low]+arr[high]==k){
                return true;
            }
            else if(arr[low]+arr[high]<k){
                low++;
            }
            else{
                high--;
            }
        }
        return false;
    }
};