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
    int goodNodes(TreeNode* root) {
        int count=0;
        if(root==nullptr) return count;
        countgoodnodes(root,count,root->val);
        return count;
        
    }
    void countgoodnodes(TreeNode *root,int &count, int maxSoFar){
        if(root==nullptr){
            return;
        }
        if(root->val>=maxSoFar){
            maxSoFar=root->val;
            count++;
        }
        if(root->left){
            countgoodnodes(root->left,count,maxSoFar);
        }
        if(root->right){
            countgoodnodes(root->right,count,maxSoFar);
        }
    }
};
