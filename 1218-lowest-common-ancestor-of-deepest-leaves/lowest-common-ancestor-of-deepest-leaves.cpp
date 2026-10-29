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
 int height(TreeNode* root){
    if(root==nullptr){
        return 1;
    }
  int a= height(root->left);
    int b= height(root->right);
    return max(a+1,b+1);
 }
class Solution {
public:
    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        if(root==nullptr){
            return nullptr;
        }
       int a= height(root->left);
        int b=height(root->right);
        if(a==b){
            return root;
        }
        else if(a>b){
           return lcaDeepestLeaves(root->left);
        }
        else{
            return lcaDeepestLeaves(root->right);
        }
    }
};