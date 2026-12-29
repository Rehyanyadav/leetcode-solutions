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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        stack<TreeNode*> st;
        TreeNode* curr = root;
        TreeNode* lastVisited = nullptr;

        while (curr != nullptr || !st.empty()) {
            // 1. Go as far left as possible
            while (curr != nullptr) {
                st.push(curr);
                curr = curr->left;
            }

            TreeNode* peekNode = st.top();

            // 2. If right subtree exists and hasn't been finished yet, explore it
            if (peekNode->right != nullptr && peekNode->right != lastVisited) {
                curr = peekNode->right;
            } else {
                // 3. Both subtrees done: visit root and mark as lastVisited
                ans.push_back(peekNode->val);
                lastVisited = peekNode;
                st.pop();
            }
        }

        return ans;
    }
};