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
    int kthSmallest(TreeNode* root, int k) {
        int count=0;
        int result=0;
        kthSmallestValue(root,k,count,result);
        return result;
        
    }
    void kthSmallestValue(TreeNode* node, int k, int &count, int &result){
        if(node==nullptr) return;
        //inorder traversal- left, root,right
        kthSmallestValue(node->left,k,count,result);
        count++;
        if(count==k){
            result=node->val;
            return;
        }
        kthSmallestValue(node->right,k,count,result);
    }
};
