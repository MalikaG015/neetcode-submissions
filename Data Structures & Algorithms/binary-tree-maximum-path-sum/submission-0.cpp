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
    int maxPathSum(TreeNode* root) {
        int ans=INT_MIN;
        maximumPathSum(root,ans);
        return ans;

    }
    int maximumPathSum(TreeNode* root, int &ans){
        if(root==nullptr){
            return 0;
        }
        int leftSum=maximumPathSum(root->left,ans);
        int rightSum=maximumPathSum(root->right,ans);
        int straightPath=max(root->val,max(leftSum+root->val,rightSum+root->val));
        int curvedPath=leftSum+rightSum+root->val;
        ans=max(ans,max(straightPath,curvedPath));
        return straightPath;

    }
};
