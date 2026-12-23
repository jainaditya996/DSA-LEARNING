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
     
      TreeNode* IS(TreeNode* root){
        while(root->left!=NULL){
            root=root->left;
        }
        return root;
      }

    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL){
            return NULL;
        }
        if(key<root->val){
           root->left= deleteNode(root->left,key);
        }else if(key>root->val){
            root->right= deleteNode(root->right,key);
        }else{
            //case1;0 childrens
            if(root->right==NULL && root->left==NULL){
                delete root;
                return NULL;
            }
            //case 2: 1 children
            if(root->right==NULL || root->left==NULL){
                TreeNode* temp;
               if(root->right==NULL){
                temp=root->left;
               }else{
            temp=root->right;
               }
               delete root;
               return temp;
            }
            //case 3: 2 children
            TreeNode* Is=IS(root->right);
            root->val=Is->val;
            root->right= deleteNode(root->right,Is->val);
        }
        return root;
    }
};