/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==nullptr){
            return nullptr;
        }
        if(root==p){
            return root;
        }
         else if(root==q){
            return root;
        }
        else if(root!=p &&root!=q){
            TreeNode* ltemp=lowestCommonAncestor(root->left, p, q); 
            TreeNode* rtemp=lowestCommonAncestor(root->right, p, q);
            if (ltemp!=nullptr&&rtemp!=nullptr){
                return root;
            }
            else if( ltemp==nullptr&& rtemp!=nullptr){
                return rtemp;
            }
            else{
                return ltemp;
            }
        }
        return nullptr;
    }
};