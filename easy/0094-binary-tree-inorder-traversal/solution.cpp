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
    vector<int> inorderTraversal(TreeNode* root) {
        //created vector that will store the answer
        vector<int> ans;
        // created the stack 
        stack<TreeNode*> st;
        // set the current to root
        TreeNode* curr = root;
  // go to leftmost of the tree 
        while(curr != nullptr || !st.empty()){
            while(curr != nullptr){
                st.push(curr);
                curr = curr->left;

            }
            // visit the node root 
            curr = st.top();
            st.pop();
            ans.push_back(curr->val);
            // explore right subtree 
            curr = curr-> right;

        }
 return ans;
    }

};