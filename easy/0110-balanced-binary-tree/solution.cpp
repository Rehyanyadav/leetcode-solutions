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
int dfsHeight(TreeNode* node) {
        if (node == nullptr) return 0;

        int lh = dfsHeight(node->left);
        if (lh == -1) return -1; // Early stop on left imbalance

        int rh = dfsHeight(node->right);
        if (rh == -1) return -1; // Early stop on right imbalance

        if (abs(lh - rh) > 1) return -1;

        return 1 + max(lh, rh);
    }
     bool isBalanced(TreeNode* root) {
        return dfsHeight(root) != -1;
    }
};