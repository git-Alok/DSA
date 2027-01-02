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
int ans = INT_MIN;
int fxn(TreeNode*root){
      if(!root) return 0;
      int l = fxn(root->left);
      int r = fxn(root->right);
      ans = max({ans, l+root->val, r+root->val, l+r+root->val, root->val});
      return max({l+root->val,r+root->val,root->val});
}
    int maxPathSum(TreeNode* root) {
       fxn(root);
       return ans;
    }
};