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
    int diameter=0;
public:
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==nullptr){
            return 0;
        }
            height(root);
            return diameter;
        }
       int height(TreeNode* root){
            if(root==nullptr){
                return 0;
            }
           int leftheight= height(root->left);
           int rightheight= height(root->right);
           diameter=max(diameter, leftheight+rightheight);
           return 1+max(leftheight,rightheight);
        }
};
