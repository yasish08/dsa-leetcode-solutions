/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
    void ser(TreeNode*root,string&s){
        if(root==NULL){
            s+="# ";
            return;
        }
        s+=to_string(root->val)+" ";
        ser(root->left,s);
        ser(root->right,s);
    }
    string serialize(TreeNode* root) {
        string s="";
        ser(root,s);
        return s;
    }
    TreeNode* des(stringstream &ss){
        string word;
        ss>>word;
        if(word=="#"){
            return NULL;
        }
        TreeNode* node=new TreeNode(stoi(word));
        node->left=des(ss);
        node->right=des(ss);
        return node;
    }
    TreeNode* deserialize(string data) {
      stringstream ss(data);
      return des(ss);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));