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
    int sum(TreeNode* root){
        if (root==nullptr){
            return 0;
        }
        int add=root->val+sum(root->left)+sum(root->right);
        return add;
    }
public:
    int findTilt(TreeNode* root) {
        if(root==nullptr){
            return 0;
        }
      int lsum=sum(root->left);
      int rsum=sum(root->right);
     int x=abs(lsum-rsum);
     int sum=x+findTilt(root->left)+findTilt(root->right);
     return sum;
    }
};