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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==nullptr){
            return 0;
        }
        long long ans=0;
        queue<pair<TreeNode*,long long>>boxqueue;
        boxqueue.push({root,0});
        while(!boxqueue.empty()){
            int n=boxqueue.size();
            long long miin=boxqueue.front().second;
            long long first,last;
            for(int i=0;i<n;i++){
           long long curid=boxqueue.front().second-miin;
           TreeNode* node=boxqueue.front().first;
           boxqueue.pop();
           if(i==0){
            first=curid;
           }
           if(i==n-1){
            last=curid;
           }
           if(node->left!=nullptr){
          boxqueue.push({node->left,curid*2+1});
           }
           if(node->right!=nullptr){
          boxqueue.push({node->right,curid*2+2});
            }
            }
            ans=max(ans,last-first+1);
        }
        return ans;
    }
};