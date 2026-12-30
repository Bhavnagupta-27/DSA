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
unordered_map<int,vector<pair<int,int>>> global;
void solve(TreeNode* root,int col,int row){
   if(root==nullptr){
    return;
   }
   global[col].push_back({row,root->val});
   solve(root->left,col-1,row+1);
   solve(root->right,col+1,row+1);
   return;
}
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        solve(root,0,0);
        vector<int>col;
     for(auto it:global){
        col.push_back(it.first);
     }
     sort(col.begin(),col.end());
     vector<vector<int>>ans;
     for(int i=0;i<col.size();i++){
        vector<int>temp;
        auto&nodes=global[col[i]];
        sort(nodes.begin(),nodes.end());
        for(auto it:nodes){
            temp.push_back(it.second);
        }
        ans.push_back(temp);
     }
     return ans;
     }
};