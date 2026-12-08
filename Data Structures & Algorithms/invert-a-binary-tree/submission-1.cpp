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
        if(root == nullptr){
            return root;
        }
        // BFS
        std::stack<TreeNode*> node_stack;
        node_stack.push(root);
        while(!node_stack.empty()){
            TreeNode* node = node_stack.top();
            node_stack.pop();
            TreeNode* tempNode = node->left;
            node->left = node->right;
            node->right = tempNode;
            if(node->left){
                node_stack.push(node->left);
            }
            if(node->right){
                node_stack.push(node->right);
            }
        }

        return root;
    }
};
