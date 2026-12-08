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
    int maxDepth(TreeNode* root) {
        // DFS

        int depth = 0, max_depth = 0;
        if(!root){
            return max_depth;
        }else{
            depth += 1;
        }
        std::stack<std::pair<TreeNode*, int>> node_stack;
        node_stack.push({root, depth});
        
        while(!node_stack.empty()){
            std::pair<TreeNode*, int> node = node_stack.top();
            node_stack.pop();
            max_depth = std::max(node.second, max_depth);
            if(node.first->left){
                node_stack.push({node.first->left, node.second+1});
            }
            if(node.first->right){
                node_stack.push({node.first->right, node.second+1});
            }
        }
        return max_depth;
    }
};
