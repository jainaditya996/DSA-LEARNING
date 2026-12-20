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
    bool isSymmetric(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        return check(root->left,root->right);

    }

    bool check(TreeNode* lftroot,TreeNode* rghtroot){
        if(lftroot==NULL && rghtroot==NULL){
            return true;
        }
        if(lftroot==NULL || rghtroot==NULL){
            return false;
        }
        if(lftroot->val!=rghtroot->val){
            return false;
        }
        return check(lftroot->right,rghtroot->left)&&check(lftroot->left,rghtroot->right);
        
    }
  
};