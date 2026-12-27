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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        vector<int>nodes;
        nodes.push_back(val);
           getInorder(root,nodes);
        return bst(nodes,0,nodes.size()-1);
    }

    TreeNode* bst(vector<int>nodes,int st,int end){
        if(st>end){
            return NULL;
        }
        int mid=st+(end-st)/2;
        TreeNode* root=new TreeNode(nodes[mid]);
        root->left=bst(nodes,st,mid-1);
        root->right=bst(nodes,mid+1,end);

        return root;
    }
    void getInorder(TreeNode* root,vector<int>&inorder){
        if(root==NULL){
            return;
        }
        getInorder(root->left,inorder);
        if(root->val<inorder.back()){
            int a=inorder.back();
            inorder.pop_back();
            inorder.push_back(root->val);
            inorder.push_back(a);
        }else{
             inorder.push_back(root->val);
        }
       
        getInorder(root->right,inorder);
    }


};