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
  int maxx(vector<int>& nums){
    int maxi=0;
    for(int i = 0;i<nums.size();i++){
        if(nums[maxi]<nums[i]){
            maxi=i;
        }
    }
    return maxi;
  }
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        if(nums.size()==0){
           return nullptr;
        }
        int ind=maxx(nums);
        int x= nums[ind];
        vector<int>prefix(nums.begin(),nums.begin()+ind);
        vector<int>suffix(nums.begin()+ind+1,nums.end());
        TreeNode* temp=new TreeNode(x);
        temp->left=constructMaximumBinaryTree(prefix);
        temp->right=constructMaximumBinaryTree(suffix);
        return temp; 
    }
};