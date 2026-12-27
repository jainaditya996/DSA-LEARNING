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
    int kthSmallest(TreeNode* root, int k) {
        vector<int>nodes;
        nodes.push_back(-1);
        Inorder(root,nodes);
        return nodes[k];
    }

    void Inorder(TreeNode* root,vector<int>&a){
        if(root==NULL){
            return;
        }

        Inorder(root->left,a);
        a.push_back(root->val);
        Inorder(root->right,a);
    }
};