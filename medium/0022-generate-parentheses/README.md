# Generate Parentheses

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given `n` pairs of parentheses, write a function to *generate all combinations of well-formed parentheses*.

 

Original
C++
**Example 1:**

```
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]

```

**Example 2:**

```
Input: n = 1
Output: ["()"]

```

 

**Constraints:**

- 1 <= n <= 8

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 81.97%)  
**Memory:** 13.2 MB (beats 76.98%)  
**Submitted:** 2026-12-01T10:37:45.799Z  

```cpp
class Solution {
private:
    void solve(int openCnt, int closeCnt, int n, string& curr, vector<string>& ans) {
        // Base case: full string of length 2 * n formed

        if ((int)curr.size() == 2 * n) {
            ans.push_back(curr);
            return;
        }

        // We can place '(' if we haven't used all n opening brackets
        if (openCnt < n) {
            curr.push_back('(');
            solve(openCnt + 1, closeCnt, n, curr, ans);
            curr.pop_back(); // Backtrack to explore other branches
        }

        // We can place ')' only if there are unmatched '(' brackets open
        if (closeCnt < openCnt) {
            curr.push_back(')');
            solve(openCnt, closeCnt + 1, n, curr, ans);
            curr.pop_back(); // Backtrack
        }
    }

public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string curr;
        solve(0, 0, n, curr, ans);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/generate-parentheses/)