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
 void parent(TreeNode* root,unordered_map<TreeNode* ,TreeNode* >&parenttrack){
    if(root==nullptr){
        return ;
    }
    if(root->left){
        parenttrack[root->left]=root;
    }
    if(root->right){
        parenttrack[root->right]=root;
    }
    parent(root->left,parenttrack);
    parent(root->right,parenttrack);
 }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode* ,TreeNode* >parenttrack;
        parent(root,parenttrack);
        unordered_map<TreeNode*,bool>visited;
        visited[target]=true;
        queue<TreeNode*>queue;
        queue.push(target);
        int currentlevel=0;
        while(!queue.empty()){
            int size=queue.size();
            if(currentlevel++==k){
                break;
            }
            for(int i=0;i<size;i++){
            TreeNode* current=queue.front();
            queue.pop();
            if(current->left&&visited[current->left]==false){
                queue.push(current->left);
                visited[current->left]=true;
            }
             if(current->right&&visited[current->right]==false){
                queue.push(current->right);
                visited[current->right]=true;
            }
            if(parenttrack[current]&&visited[parenttrack[current]]==false){
                queue.push(parenttrack[current]);
                visited[parenttrack[current]]=true;
            }
            }
        }
        vector<int>ans;
        while(!queue.empty()){
           TreeNode*current=queue.front();
           queue.pop();
           ans.push_back(current->val);  
        }
      return ans;
    }
};