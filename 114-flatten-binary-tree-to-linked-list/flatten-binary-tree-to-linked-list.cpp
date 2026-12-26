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
    void flatten(TreeNode* root) {
        vector<int>nodes;
        preorder(root,nodes);
        
        TreeNode* temp=root;

        for(int i=1;i<nodes.size();i++){
            TreeNode* curr=new TreeNode(nodes[i]);
              temp->right=curr;
              temp->left=NULL;
              temp=curr;
        }
    
    }

    void preorder(TreeNode* root,vector<int>&nodes){
        if(root==NULL){
            return;
        }

        nodes.push_back(root->val);
        preorder(root->left,nodes);
        preorder(root->right,nodes);
    }
};