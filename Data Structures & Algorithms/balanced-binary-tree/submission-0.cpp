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
    //the shared variable, with its starting value
    bool shared = true;

    int depth(TreeNode* node) {
        //base case
        if (node == nullptr) return 0;

        //get both sides' depths
        int left = depth(node->left);
        int right= depth(node->right);

        //check this node, and record a failure
        if (abs(left - right) > 1) {
            shared = false;
        }

        //return what the PARENT needs
        return 1 + max(left, right);
    }

public:
    bool isBalanced(TreeNode* root) {
        //start the recursion
        depth(root);

        //return the final answer
        return shared;
        
    }

};
