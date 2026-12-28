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
   int maxi=INT_MIN;
    int longestUnivalue(TreeNode* node) {
        if(node==nullptr){
            return 0;
        }
        int lcount=longestUnivalue(node->left);
        int rcount=longestUnivalue(node->right);
        if(node->left!=nullptr &&node->val==node->left->val){
               lcount+=1;
        }
        else{
            lcount=0;
        }
        if(node->right!=nullptr&&node->val==node->right->val){
           rcount+=1;
        }
        else{
            rcount=0;
        }
        maxi=max(maxi,lcount+rcount);
        return max(lcount,rcount);
    }
     int longestUnivaluePath(TreeNode* root){
        maxi=0;
         longestUnivalue(root);
         return maxi;
     }
};