# Binary Tree Postorder Traversal

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` of a binary tree, return *the postorder traversal of its nodes' values*.

 

**Example 1:**

**Input:** root = [1,null,2,3]

**Output:** [3,2,1]

**Explanation:**

**Example 2:**

**Input:** root = [1,2,3,4,5,null,8,null,null,6,7,9]

**Output:** [4,6,7,5,2,9,8,3,1]

**Explanation:**

**Example 3:**

**Input:** root = []

**Output:** []

**Example 4:**

**Input:** root = [1]

**Output:** [1]

 

**Constraints:**

- The number of the nodes in the tree is in the range [0, 100].
- -100 <= Node.val <= 100

 

**Follow up:** Recursive solution is trivial, could you do it iteratively?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.7 MB (beats 99.17%)  
**Submitted:** 2026-12-29T07:31:37.838Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/binary-tree-postorder-traversal/)