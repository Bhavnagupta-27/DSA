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
bool issymmetrichelp(TreeNode*lleft,TreeNode*rright){
    if(lleft==nullptr||rright==nullptr){
        return lleft==rright;
    }
    if(lleft->val!=rright->val){
        return false;
    }
    return issymmetrichelp(lleft->left,rright->right)&& issymmetrichelp(lleft->right,rright->left);
}
    bool isSymmetric(TreeNode* root) {
       return root==nullptr|| issymmetrichelp(root->left,root->right);
    }
};