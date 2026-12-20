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
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        int val1=0,val2=0;
        if(root1==NULL && root2==NULL){
            return NULL;
        }
        if(root1!=NULL){
          val1=root1->val;
           
        }
        if(root2!=NULL){
            val2=root2->val;
        }

        int sum=val1+val2;
        TreeNode* newNode=new TreeNode(sum);
        if(root1 != NULL && root2 != NULL){
    newNode->left = mergeTrees(root1->left, root2->left);
    newNode->right = mergeTrees(root1->right, root2->right);
}
else if(root1 == NULL && root2 != NULL){
    newNode->left = mergeTrees(NULL, root2->left);
    newNode->right = mergeTrees(NULL, root2->right);
}
else if(root1 != NULL && root2 == NULL){
    newNode->left = mergeTrees(root1->left, NULL);
    newNode->right = mergeTrees(root1->right, NULL);
}

        return newNode;
    }
};