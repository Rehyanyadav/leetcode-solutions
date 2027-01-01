# Balanced Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a binary tree, determine if it is **height-balanced**.

 

**Example 1:**

```
Input: root = [3,9,20,null,null,15,7]
Output: true

```

**Example 2:**

```
Input: root = [1,2,2,3,3,null,null,4,4]
Output: false

```

**Example 3:**

```
Input: root = []
Output: true

```

 

**Constraints:**

- The number of nodes in the tree is in the range [0, 5000].
- -104 <= Node.val <= 104

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 22.9 MB (beats 63.61%)  
**Submitted:** 2027-01-01T10:14:07.503Z  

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
```

---

[View on LeetCode](https://leetcode.com/problems/balanced-binary-tree/)