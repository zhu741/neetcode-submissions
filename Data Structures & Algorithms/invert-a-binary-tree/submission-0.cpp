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
    TreeNode* invertTree(TreeNode* root) {
        // post order
        if(root == nullptr){
            return root;
        }
        TreeNode* right_temp;
        TreeNode* left_temp;
        right_temp = invertTree(root->left);
        left_temp = invertTree(root->right);

        root->right = right_temp;
        root->left = left_temp;

        return root;
    }
};
