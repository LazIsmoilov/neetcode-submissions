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
private:
    
    int best = 0;

    int depth(TreeNode* node) {
        //base case
        if(node == nullptr) return 0;

        //get both sides' depths and keep them
        int left = depth(node->left);
        int right = depth(node->right);

        //this node's path, compared with the best so far
        best = max(best, left + right);

        //return what the PARENT needs
        return 1 + max(left, right);
    }

public:
    int diameterOfBinaryTree(TreeNode* root) {
        //start the recursion
        depth(root);

        //return the final answer
        return best;

    }
};
