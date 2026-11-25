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
int height(TreeNode* root){
    if(root==nullptr){
        return 0;
    }
    int x=height(root->left);
    int y=height(root->right);
    return 1+max(x,y);
}
    bool isBalanced(TreeNode* root) {
        if(root==nullptr){
            return true;
        }
        int val=height(root->left)-height(root->right);
        if(val>1||val<(-1)){
        return false;
        }
       if(!isBalanced(root->left)||
        !isBalanced(root->right)){
            return false;
        }
        return true;
    }
};